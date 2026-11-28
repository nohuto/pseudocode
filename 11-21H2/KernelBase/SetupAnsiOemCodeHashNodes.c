/*
 * XREFs of SetupAnsiOemCodeHashNodes @ 0x180035874
 * Callers:
 *     NlsProcessInitialize @ 0x180035C8C (NlsProcessInitialize.c)
 * Callees:
 *     GetCPHashNode @ 0x180035920 (GetCPHashNode.c)
 */

__int64 SetupAnsiOemCodeHashNodes()
{
  struct _PEB *v0; // rsi
  int ActiveCodePage; // edi
  int OemCodePage; // edi

  if ( BasepIsSecureProcess )
  {
    gpACPHashN = 0LL;
    gpOEMCPHashN = 0LL;
    gAnsiCodePage = 65001;
    gOemCodePage = 65001;
    gMacCodePage = 65001;
  }
  else
  {
    v0 = NtCurrentPeb();
    ActiveCodePage = v0->ActiveCodePage;
    if ( ActiveCodePage != 65001 )
    {
      if ( (int)GetCPHashNode(v0->ActiveCodePage) < 0 )
      {
        gpACPHashN = 0LL;
        gAnsiCodePage = 65001;
      }
      else
      {
        gAnsiCodePage = ActiveCodePage;
      }
    }
    OemCodePage = v0->OemCodePage;
    if ( OemCodePage != 65001 )
    {
      if ( (int)GetCPHashNode(v0->OemCodePage) < 0 )
      {
        gpOEMCPHashN = 0LL;
        gOemCodePage = 65001;
      }
      else
      {
        gOemCodePage = OemCodePage;
      }
    }
    gMacCodePage = 0;
  }
  gpMACCPHashN = 0LL;
  return 0LL;
}
