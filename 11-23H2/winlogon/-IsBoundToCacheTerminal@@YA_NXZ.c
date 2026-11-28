/*
 * XREFs of ?IsBoundToCacheTerminal@@YA_NXZ @ 0x1400A22D8
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x14000FD40 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14004534C (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     ??$WinStationIsBoundToCacheTerminal@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14009F8DC (--$WinStationIsBoundToCacheTerminal@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 */

char IsBoundToCacheTerminal(void)
{
  int v0; // eax
  char v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  LOBYTE(v0) = IsWinStationIsBoundToCacheTerminalPresent();
  if ( v0 )
  {
    v3 = WinStationIsBoundToCacheTerminal(&v2);
    if ( v3 )
    {
      WinlogonProvider::WinStationIsBoundToCacheTerminal<unsigned long &>(&v3);
    }
    else if ( v2 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 143LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      }
      return 1;
    }
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 144LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
  return 0;
}
