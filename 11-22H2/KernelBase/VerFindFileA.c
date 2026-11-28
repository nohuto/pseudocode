/*
 * XREFs of VerFindFileA @ 0x18012A810
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     VerFindFileW @ 0x18012B2E0 (VerFindFileW.c)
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
  USHORT *v10; // r14
  unsigned int v11; // eax
  unsigned int v12; // ebx
  NTSTATUS v14; // eax
  ULONG v15; // ecx
  NTSTATUS v17; // edi
  _UNICODE_STRING *p_SourceString; // rcx
  WCHAR *Heap; // rax
  DWORD FileW; // ebx
  _STRING DestinationString; // [rsp+48h] [rbp-29h] BYREF
  UNICODE_STRING SourceString; // [rsp+58h] [rbp-19h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-9h] BYREF
  _UNICODE_STRING v24; // [rsp+78h] [rbp+7h] BYREF
  UNICODE_STRING v25; // [rsp+88h] [rbp+17h] BYREF

  v8 = (USHORT *)puCurDirLen;
  v10 = (USHORT *)puDestDirLen;
  v11 = 1;
  v12 = 1;
  if ( *puCurDirLen )
    v12 = *puCurDirLen;
  if ( *puDestDirLen )
    v11 = *puDestDirLen;
  if ( v12 > 0x104 )
    v12 = 260;
  LODWORD(puDestDirLen) = v12;
  if ( v11 > 0x104 )
    v11 = 260;
  LODWORD(puCurDirLen) = v11;
  RtlInitAnsiString(&DestinationString, szFileName);
  v14 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v14 < 0 )
  {
    v15 = v14;
LABEL_11:
    RtlSetLastWin32Error(v15);
    return 4;
  }
  RtlInitAnsiString(&DestinationString, szAppDir);
  v17 = RtlAnsiStringToUnicodeString(&v24, &DestinationString, 1u);
  if ( v17 < 0 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    v15 = v17;
    goto LABEL_11;
  }
  SourceString.MaximumLength = 2 * v12;
  SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(2 * v12));
  if ( !SourceString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
    p_SourceString = &v24;
LABEL_16:
    RtlFreeUnicodeString(p_SourceString);
    v15 = 8;
    goto LABEL_11;
  }
  v25.MaximumLength = 2 * (_WORD)puCurDirLen;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(2 * (_WORD)puCurDirLen));
  v25.Buffer = Heap;
  if ( !Heap )
  {
    RtlFreeUnicodeString(&UnicodeString);
    RtlFreeUnicodeString(&v24);
    p_SourceString = &SourceString;
    goto LABEL_16;
  }
  FileW = VerFindFileW(
            uFlags,
            UnicodeString.Buffer,
            0LL,
            v24.Buffer,
            SourceString.Buffer,
            (PUINT)&puDestDirLen,
            Heap,
            (PUINT)&puCurDirLen);
  if ( (FileW & 4) != 0 )
  {
    *szCurDir = 0;
    *(_DWORD *)v8 = (_DWORD)puDestDirLen;
    *szDestDir = 0;
    *(_DWORD *)v10 = (_DWORD)puCurDirLen;
  }
  else
  {
    SourceString.Length = 2 * (_WORD)puDestDirLen;
    v25.Length = 2 * (_WORD)puCurDirLen;
    DestinationString.Buffer = szCurDir;
    DestinationString.MaximumLength = *v8;
    RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
    *(_DWORD *)v8 = DestinationString.Length;
    DestinationString.Buffer = szDestDir;
    DestinationString.MaximumLength = *v10;
    RtlUnicodeStringToAnsiString(&DestinationString, &v25, 0);
    *(_DWORD *)v10 = DestinationString.Length;
  }
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v24);
  RtlFreeUnicodeString(&SourceString);
  RtlFreeUnicodeString(&v25);
  return FileW;
}
