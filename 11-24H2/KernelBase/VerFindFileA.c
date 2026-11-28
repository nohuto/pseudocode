/*
 * XREFs of VerFindFileA @ 0x18012B280
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     VerFindFileW @ 0x18012BDF0 (VerFindFileW.c)
 */

DWORD __stdcall VerFindFileA(
        DWORD uFlags,
        LPCSTR szFileName,
        LPCSTR szWinDir,
        LPCSTR szAppDir,
        LPSTR szCurDir,
        PUINT puCurDirLen,
        LPSTR szDestDir,
        PUINT puDestDirLen)
{
  USHORT *v8; // rsi
  USHORT *v9; // r14
  unsigned int v11; // eax
  unsigned int v12; // ebx
  bool v13; // zf
  NTSTATUS v15; // eax
  DWORD v16; // ecx
  NTSTATUS v18; // edi
  _UNICODE_STRING *v19; // rcx
  WCHAR *Heap; // rax
  DWORD FileW; // ebx
  _STRING DestinationString; // [rsp+48h] [rbp-29h] BYREF
  LPWSTR v23[2]; // [rsp+58h] [rbp-19h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-9h] BYREF
  _UNICODE_STRING v25; // [rsp+78h] [rbp+7h] BYREF
  UNICODE_STRING SourceString; // [rsp+88h] [rbp+17h] BYREF

  v8 = (USHORT *)puCurDirLen;
  v9 = (USHORT *)puDestDirLen;
  v11 = 1;
  v12 = 1;
  v13 = *puCurDirLen == 0;
  UnicodeString = 0LL;
  if ( !v13 )
    v12 = *puCurDirLen;
  v13 = *puDestDirLen == 0;
  v25 = 0LL;
  if ( !v13 )
    v11 = *puDestDirLen;
  *(_OWORD *)v23 = 0LL;
  if ( v12 > 0x104 )
    v12 = 260;
  SourceString = 0LL;
  if ( v11 > 0x104 )
    v11 = 260;
  LODWORD(puDestDirLen) = v12;
  LODWORD(puCurDirLen) = v11;
  DestinationString = 0LL;
  RtlInitAnsiString(&DestinationString, szFileName);
  v15 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v15 < 0 )
  {
    v16 = v15;
LABEL_11:
    SetLastError_0(v16);
    return 4;
  }
  RtlInitAnsiString(&DestinationString, szAppDir);
  v18 = RtlAnsiStringToUnicodeString(&v25, &DestinationString, 1u);
  if ( v18 < 0 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    v16 = v18;
    goto LABEL_11;
  }
  WORD1(v23[0]) = 2 * v12;
  v23[1] = (LPWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(2 * v12));
  if ( !v23[1] )
  {
    RtlFreeUnicodeString(&UnicodeString);
    v19 = &v25;
LABEL_16:
    RtlFreeUnicodeString(v19);
    v16 = 8;
    goto LABEL_11;
  }
  SourceString.MaximumLength = 2 * (_WORD)puCurDirLen;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(2 * (_WORD)puCurDirLen));
  SourceString.Buffer = Heap;
  if ( !Heap )
  {
    RtlFreeUnicodeString(&UnicodeString);
    RtlFreeUnicodeString(&v25);
    v19 = (_UNICODE_STRING *)v23;
    goto LABEL_16;
  }
  FileW = VerFindFileW(
            uFlags,
            UnicodeString.Buffer,
            0LL,
            v25.Buffer,
            v23[1],
            (PUINT)&puDestDirLen,
            Heap,
            (PUINT)&puCurDirLen);
  if ( (FileW & 4) != 0 )
  {
    *szCurDir = 0;
    *(_DWORD *)v8 = (_DWORD)puDestDirLen;
    *szDestDir = 0;
    *(_DWORD *)v9 = (_DWORD)puCurDirLen;
  }
  else
  {
    LOWORD(v23[0]) = 2 * (_WORD)puDestDirLen;
    SourceString.Length = 2 * (_WORD)puCurDirLen;
    DestinationString.Buffer = szCurDir;
    DestinationString.MaximumLength = *v8;
    RtlUnicodeStringToAnsiString(&DestinationString, (PCUNICODE_STRING)v23, 0);
    *(_DWORD *)v8 = DestinationString.Length;
    DestinationString.Buffer = szDestDir;
    DestinationString.MaximumLength = *v9;
    RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
    *(_DWORD *)v9 = DestinationString.Length;
  }
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v25);
  RtlFreeUnicodeString((PUNICODE_STRING)v23);
  RtlFreeUnicodeString(&SourceString);
  return FileW;
}
