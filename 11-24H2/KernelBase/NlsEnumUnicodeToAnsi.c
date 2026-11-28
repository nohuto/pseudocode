/*
 * XREFs of NlsEnumUnicodeToAnsi @ 0x1800566E8
 * Callers:
 *     NlsDispatchAnsiEnumProc @ 0x180054FC0 (NlsDispatchAnsiEnumProc.c)
 *     Internal_EnumUILanguages @ 0x180055C20 (Internal_EnumUILanguages.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     NlsStrLenW @ 0x18005DED0 (NlsStrLenW.c)
 */

__int64 __fastcall NlsEnumUnicodeToAnsi(UINT CodePage, LPCWCH lpWideCharStr, CHAR **a3)
{
  int v6; // edi
  CHAR *lpMultiByteStr; // rax
  CHAR *v8; // rbx
  DWORD v9; // ecx

  v6 = NlsStrLenW(lpWideCharStr) + 1;
  lpMultiByteStr = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(3 * v6));
  v8 = lpMultiByteStr;
  if ( !lpMultiByteStr )
  {
    v9 = 14;
LABEL_3:
    SetLastError_0(v9);
    return 0LL;
  }
  if ( !WideCharToMultiByte(CodePage, 0, lpWideCharStr, v6, lpMultiByteStr, 3 * v6, 0LL, 0LL) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = 87;
    goto LABEL_3;
  }
  *a3 = v8;
  return 1LL;
}
