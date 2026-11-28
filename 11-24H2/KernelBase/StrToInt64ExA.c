/*
 * XREFs of StrToInt64ExA @ 0x1800F3200
 * Callers:
 *     StrToIntExA @ 0x1800F31C0 (StrToIntExA.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     StrToInt64ExW @ 0x1800F3350 (StrToInt64ExW.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall StrToInt64ExA(PCSTR pszString, STIF_FLAGS dwFlags, LONGLONG *pllRet)
{
  int cchWideChar; // ebp
  __int64 v7; // rdi
  int v8; // eax
  WCHAR *lpWideCharStr; // rbx
  int v10; // eax
  _BOOL8 v11; // rdi
  WCHAR WideCharStr[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( !pszString )
    goto LABEL_11;
  cchWideChar = 260;
  v7 = -1LL;
  do
    ++v7;
  while ( pszString[v7] );
  v8 = MultiByteToWideChar(0, 0, pszString, v7 + 1, 0LL, 0);
  if ( v8 > 260 )
  {
    cchWideChar = v8 + 1;
    lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * (v8 + 1));
    if ( lpWideCharStr )
      goto LABEL_6;
LABEL_11:
    LODWORD(v11) = 0;
    return v11;
  }
  lpWideCharStr = WideCharStr;
LABEL_6:
  v10 = MultiByteToWideChar(0, 0, pszString, v7 + 1, lpWideCharStr, cchWideChar);
  v11 = v10 > 0;
  if ( v10 > 0 )
  {
    LODWORD(v11) = StrToInt64ExW(lpWideCharStr, dwFlags, pllRet);
    if ( lpWideCharStr )
    {
      if ( WideCharStr != lpWideCharStr )
        LocalFree(lpWideCharStr);
    }
  }
  return v11;
}
