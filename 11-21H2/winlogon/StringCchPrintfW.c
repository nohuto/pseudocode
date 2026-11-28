/*
 * XREFs of StringCchPrintfW @ 0x14001B3B0
 * Callers:
 *     WlSecureDesktoppRpcServerInit @ 0x14001AF98 (WlSecureDesktoppRpcServerInit.c)
 *     StartWMsgKServer @ 0x14001B420 (StartWMsgKServer.c)
 *     StartWMsgServer @ 0x14001B634 (StartWMsgServer.c)
 *     MprBindServer @ 0x1400910BC (MprBindServer.c)
 *     WmsgpConnect @ 0x14009BFB8 (WmsgpConnect.c)
 * Callees:
 *     <none>
 */

HRESULT StringCchPrintfW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v4; // rsi
  HRESULT v5; // edi
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v5 = -2147024809;
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v4 = cchDest - 1;
    v5 = 0;
    v6 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v4 )
    {
      v5 = -2147024774;
      goto LABEL_5;
    }
    if ( v6 == v4 )
LABEL_5:
      pszDest[v4] = 0;
  }
  return v5;
}
