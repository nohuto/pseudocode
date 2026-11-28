/*
 * XREFs of sub_1800FBE12 @ 0x1800FBE12
 * Callers:
 *     GetStringTypeA @ 0x1800FBF70 (GetStringTypeA.c)
 *     LCMapStringA @ 0x18013D860 (LCMapStringA.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 */

__int64 __fastcall sub_1800FBE12(UINT CodePage, LPCCH lpMultiByteStr, int cbMultiByte, WCHAR **a4, int *a5)
{
  unsigned __int64 v6; // rdi
  __int64 v10; // rdi
  WCHAR *lpWideCharStr; // rbx
  int cchWideChar; // ebp
  ULONG v13; // ecx
  int v14; // eax

  LODWORD(v6) = cbMultiByte;
  if ( !lpMultiByteStr )
  {
    *a4 = 0LL;
LABEL_3:
    *a5 = 0;
    return 1LL;
  }
  if ( cbMultiByte < 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( lpMultiByteStr[v10] );
    v6 = v10 + 1;
    if ( v6 > 0x7FFFFFFF )
      goto LABEL_21;
  }
  lpWideCharStr = *a4;
  if ( *a4 && (cchWideChar = 127, (int)v6 <= 127)
    || (cchWideChar = v6,
        (lpWideCharStr = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1))) != 0LL) )
  {
    if ( !(_DWORD)v6 )
    {
      *lpWideCharStr = 0;
      *a4 = lpWideCharStr;
      goto LABEL_3;
    }
    v14 = MultiByteToWideChar(CodePage, 0, lpMultiByteStr, v6, lpWideCharStr, cchWideChar);
    if ( v14 && v14 <= cchWideChar )
    {
      *a4 = lpWideCharStr;
      lpWideCharStr[v14] = 0;
      *a5 = v14;
      return 1LL;
    }
    if ( lpWideCharStr != *a4 )
    {
      if ( lpWideCharStr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    }
LABEL_21:
    v13 = 87;
    goto LABEL_22;
  }
  v13 = 14;
LABEL_22:
  RtlSetLastWin32Error(v13);
  return 0LL;
}
