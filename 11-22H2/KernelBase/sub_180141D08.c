/*
 * XREFs of sub_180141D08 @ 0x180141D08
 * Callers:
 *     NlsDispatchAnsiEnumProc @ 0x180141B40 (NlsDispatchAnsiEnumProc.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 */

__int64 __fastcall sub_180141D08(UINT CodePage, WCHAR *lpWideCharStr, CHAR **a3)
{
  int v6; // edi
  CHAR *lpMultiByteStr; // rax
  CHAR *v8; // rbx
  ULONG v9; // ecx

  v6 = sub_1800367DC(lpWideCharStr) + 1;
  lpMultiByteStr = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(3 * v6));
  v8 = lpMultiByteStr;
  if ( !lpMultiByteStr )
  {
    v9 = 14;
LABEL_3:
    RtlSetLastWin32Error(v9);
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
