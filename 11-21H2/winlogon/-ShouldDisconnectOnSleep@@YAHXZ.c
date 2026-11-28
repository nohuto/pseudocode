/*
 * XREFs of ?ShouldDisconnectOnSleep@@YAHXZ @ 0x14003B7FC
 * Callers:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140021D60 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?DisconnectCandidateUserSessionOnInactivity@WinlogonProvider@@SAXXZ @ 0x14008D3D8 (-DisconnectCandidateUserSessionOnInactivity@WinlogonProvider@@SAXXZ.c)
 */

__int64 ShouldDisconnectOnSleep(void)
{
  CUser *v0; // rcx
  __int64 v2; // rdx

  if ( !qword_1400CBEF0 )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 0LL;
    }
    v2 = 18LL;
    goto LABEL_12;
  }
  if ( *((_DWORD *)qword_1400CBEF0 + 130) != 2 )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 0LL;
    }
    v2 = 19LL;
LABEL_12:
    WPP_SF_(*((_QWORD *)v0 + 2), v2, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
    return 0LL;
  }
  WinlogonProvider::DisconnectCandidateUserSessionOnInactivity();
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
  }
  return 1LL;
}
