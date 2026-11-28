/*
 * XREFs of CreateAndMapFileSection @ 0x1801413BC
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetFileSizeEx @ 0x1800728C0 (GetFileSizeEx.c)
 *     NlsCreateDataFile @ 0x1801417C8 (NlsCreateDataFile.c)
 */

PVOID __fastcall CreateAndMapFileSection(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PLARGE_INTEGER lpFileSize)
{
  PVOID result; // rax
  NTSTATUS v6; // ebx
  NTSTATUS v7; // ebx
  HANDLE hFile; // [rsp+50h] [rbp-1h] BYREF
  HANDLE SectionHandle; // [rsp+58h] [rbp+7h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp+Fh] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp+17h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+1Fh] BYREF

  hFile = 0LL;
  SectionHandle = 0LL;
  BaseAddress = 0LL;
  if ( (int)NlsCreateDataFile(&hFile, a1) < 0 )
    return 0LL;
  if ( lpFileSize && !GetFileSizeEx(hFile, lpFileSize) )
  {
    NtClose(hFile);
    return 0LL;
  }
  ObjectAttributes.Length = 48;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtCreateSection(&SectionHandle, 4u, &ObjectAttributes, 0LL, 2u, 0x8000000u, hFile);
  NtClose(hFile);
  if ( v6 < 0 )
    return BaseAddress;
  ViewSize = 0LL;
  v7 = NtMapViewOfSection(
         SectionHandle,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &BaseAddress,
         0LL,
         0LL,
         0LL,
         &ViewSize,
         ViewShare,
         0,
         2u);
  NtClose(SectionHandle);
  result = BaseAddress;
  if ( v7 < 0 )
    return 0LL;
  return result;
}
