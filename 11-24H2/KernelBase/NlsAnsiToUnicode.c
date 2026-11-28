/*
 * XREFs of NlsAnsiToUnicode @ 0x180015D00
 * Callers:
 *     GetStringTypeA @ 0x18008ED40 (GetStringTypeA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 */

__int64 __fastcall NlsAnsiToUnicode(UINT CodePage, LPCCH lpMultiByteStr, int cbMultiByte, WCHAR **a4, int *a5)
{
  unsigned __int64 v6; // rbx
  WCHAR *lpWideCharStr; // rsi
  int cchWideChar; // ebp
  int v11; // eax
  __int64 v13; // rbx

  LODWORD(v6) = cbMultiByte;
  if ( !lpMultiByteStr )
  {
    *a4 = 0LL;
    *a5 = 0;
    return 1LL;
  }
  if ( cbMultiByte < 0 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( lpMultiByteStr[v13] );
    v6 = v13 + 1;
    if ( v6 > 0x7FFFFFFF )
    {
LABEL_16:
      SetLastError_0(0x57u);
      return 0LL;
    }
  }
  lpWideCharStr = *a4;
  if ( *a4 && (int)v6 <= 127 )
  {
    cchWideChar = 127;
  }
  else
  {
    cchWideChar = v6;
    lpWideCharStr = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1));
    if ( !lpWideCharStr )
    {
      SetLastError_0(0xEu);
      return 0LL;
    }
  }
  if ( !(_DWORD)v6 )
  {
    *lpWideCharStr = 0;
    *a4 = lpWideCharStr;
    *a5 = 0;
    return 1LL;
  }
  v11 = MultiByteToWideChar(CodePage, 0, lpMultiByteStr, v6, lpWideCharStr, cchWideChar);
  if ( !v11 || v11 > cchWideChar )
  {
    if ( lpWideCharStr != *a4 )
    {
      if ( lpWideCharStr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    }
    goto LABEL_16;
  }
  *a4 = lpWideCharStr;
  lpWideCharStr[v11] = 0;
  *a5 = v11;
  return 1LL;
}
