/*
 * XREFs of ?ShouldDisconnectOnSleep@@YAHXZ
 * Callers:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?DisconnectCandidateUserSessionOnInactivity@WinlogonProvider@@SAXXZ
 *     WPP_SF_
 */

__int64 ShouldDisconnectOnSleep(void)
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rcx
  unsigned __int16 v2; // dx

  if ( !qword_1400E4530 )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 0LL;
    }
    v2 = 18;
    goto LABEL_17;
  }
  if ( *((_DWORD *)qword_1400E4530 + 130) != 2 )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 0LL;
    }
    v2 = 19;
LABEL_17:
    WPP_SF_(v0->Logger, v2, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    return 0LL;
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 0LL;
    }
    v2 = 20;
    goto LABEL_17;
  }
  WinlogonProvider::DisconnectCandidateUserSessionOnInactivity();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
  }
  return 1LL;
}
