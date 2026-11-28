/*
 * XREFs of SearchPathA @ 0x1800B1920
 * Callers:
 *     PathSearchAndQualifyA @ 0x180146CA0 (PathSearchAndQualifyA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180032CB8 (Basep8BitStringToDynamicUnicodeString.c)
 *     SearchPathW @ 0x180070920 (SearchPathW.c)
 */

DWORD __stdcall SearchPathA(
        LPCSTR lpPath,
        LPCSTR lpFileName,
        LPCSTR lpExtension,
        DWORD nBufferLength,
        LPSTR lpBuffer,
        LPSTR *lpFilePart)
{
  LPSTR *v6; // r14
  __int64 v8; // rdi
  LPWSTR *v10; // r12
  WCHAR *Heap; // rax
  WCHAR *v12; // rbx
  DWORD v13; // eax
  int v14; // eax
  WCHAR *v16; // rax
  DWORD v17; // eax
  ULONG BytesInMultiByteString; // [rsp+30h] [rbp-40h] BYREF
  ULONG v19[2]; // [rsp+38h] [rbp-38h] BYREF
  LPCWSTR lpExtensiona[2]; // [rsp+40h] [rbp-30h] BYREF
  LPCWSTR lpFileNamea[2]; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpPatha[2]; // [rsp+60h] [rbp-10h] BYREF

  v6 = lpFilePart;
  *(_QWORD *)v19 = 0LL;
  v8 = nBufferLength;
  v10 = (LPWSTR *)((unsigned __int64)v19 & -(__int64)(lpFilePart != 0LL));
  *(_OWORD *)lpPatha = 0LL;
  *(_OWORD *)lpFileNamea = 0LL;
  *(_OWORD *)lpExtensiona = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)lpFileNamea, lpFileName) )
    return 0;
  if ( lpExtension && !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)lpExtensiona, lpExtension) )
  {
LABEL_17:
    RtlFreeUnicodeString((PUNICODE_STRING)lpFileNamea);
    return 0;
  }
  if ( lpPath && !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)lpPatha, lpPath) )
  {
    if ( lpExtension )
      RtlFreeUnicodeString((PUNICODE_STRING)lpExtensiona);
    goto LABEL_17;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v8);
  v12 = Heap;
  if ( !Heap )
  {
    BaseSetLastNTError(-1073741801);
    LODWORD(lpFilePart) = 0;
    goto LABEL_12;
  }
  v13 = SearchPathW(lpPatha[1], lpFileNamea[1], lpExtensiona[1], v8, Heap, v10);
  LODWORD(lpFilePart) = v13;
  if ( v13 > (unsigned int)v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    v16 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * (unsigned int)lpFilePart);
    v12 = v16;
    if ( !v16 )
    {
      BaseSetLastNTError(-1073741801);
      goto LABEL_12;
    }
    v17 = SearchPathW(lpPatha[1], lpFileNamea[1], lpExtensiona[1], (DWORD)lpFilePart, v16, v10);
    LODWORD(lpFilePart) = v17;
    if ( !v17 )
      goto LABEL_11;
    v14 = RtlUnicodeToMultiByteSize((PULONG)&lpFilePart, v12, 2 * v17);
    if ( v14 >= 0 )
    {
      LODWORD(lpFilePart) = (_DWORD)lpFilePart + 1;
      goto LABEL_11;
    }
    goto LABEL_30;
  }
  if ( v13 )
  {
    v14 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v12, 2 * v13);
    if ( v14 >= 0 )
    {
      if ( (int)BytesInMultiByteString >= (int)v8 )
      {
        LODWORD(lpFilePart) = BytesInMultiByteString + 1;
        goto LABEL_11;
      }
      v14 = RtlUnicodeToMultiByteN(lpBuffer, v8 - 1, &BytesInMultiByteString, v12, 2 * (_DWORD)lpFilePart);
      if ( v14 >= 0 )
      {
        lpBuffer[BytesInMultiByteString] = 0;
        LODWORD(lpFilePart) = BytesInMultiByteString;
        if ( !v6 )
          goto LABEL_11;
        if ( !*(_QWORD *)v19 )
        {
          *v6 = 0LL;
          goto LABEL_11;
        }
        v19[0] = (__int64)(*(_QWORD *)v19 - (_QWORD)v12) >> 1;
        v14 = RtlUnicodeToMultiByteSize(v19, v12, 2 * v19[0]);
        if ( v14 >= 0 )
        {
          *v6 = &lpBuffer[v19[0]];
          goto LABEL_11;
        }
      }
    }
LABEL_30:
    BaseSetLastNTError(v14);
    LODWORD(lpFilePart) = 0;
  }
LABEL_11:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
LABEL_12:
  if ( lpExtension )
    RtlFreeUnicodeString((PUNICODE_STRING)lpExtensiona);
  if ( lpPath )
    RtlFreeUnicodeString((PUNICODE_STRING)lpPatha);
  RtlFreeUnicodeString((PUNICODE_STRING)lpFileNamea);
  return (unsigned int)lpFilePart;
}
