/*
 * XREFs of CreateAndMapFileSection @ 0x1800CA860
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     NlsCreateDataFile @ 0x1800CA9BC (NlsCreateDataFile.c)
 *     GetFileSizeEx @ 0x1800CAA70 (GetFileSizeEx.c)
 */

PVOID __fastcall CreateAndMapFileSection(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PLARGE_INTEGER lpFileSize)
{
  __int64 v5; // rdi
  NTSTATUS v6; // ebx
  NTSTATUS v7; // ebx
  HANDLE Handle; // [rsp+50h] [rbp-1h] BYREF
  HANDLE SectionHandle; // [rsp+58h] [rbp+7h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp+Fh] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp+17h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+1Fh] BYREF

  v5 = 0LL;
  Handle = 0LL;
  SectionHandle = 0LL;
  BaseAddress = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( (int)NlsCreateDataFile(&Handle, a1) < 0 )
    return 0LL;
  if ( lpFileSize && !GetFileSizeEx(Handle, lpFileSize) )
  {
    NtClose(Handle);
    return 0LL;
  }
  ObjectAttributes.Length = 48;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtCreateSection(&SectionHandle, 4u, &ObjectAttributes, 0LL, 2u, 0x8000000u, Handle);
  NtClose(Handle);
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
  if ( v7 >= 0 )
    return BaseAddress;
  return (PVOID)v5;
}
