/*
 * XREFs of ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14008CD44
 * Callers:
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140073058 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x140073E50 (-HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z.c)
 *     ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x140087100 (-DisplayMessage_Callback@@YAXPEAXPEBG@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     WluiDisplayStatus @ 0x140011EBC (WluiDisplayStatus.c)
 *     IsWinLogonExtPresent @ 0x14003D52C (IsWinLogonExtPresent.c)
 *     WPP_SF_SD @ 0x140067A90 (WPP_SF_SD.c)
 */

__int64 __fastcall WlDisplayStatus(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v7; // ebx

  if ( g_fLaunchedFirstLogonAnimation )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
    }
    return 0LL;
  }
  if ( !IsWinLogonExtPresent() )
    return 0LL;
  v7 = WluiDisplayStatus(a1, a2, a3);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29,
        (unsigned int)&WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
        a1,
        v7);
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
  }
  return v7;
}
