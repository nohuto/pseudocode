/*
 * XREFs of ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ
 *     WPP_SF_
 */

char __fastcall ShouldDisconnectOnLock(CSession **a1)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  unsigned __int16 v4; // dx

  if ( (unsigned int)CSession::IsRemoteLuidLogon(a1[2]) )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 1;
    }
    v4 = 138;
    goto LABEL_18;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
    && *((_DWORD *)a1[4] + 130) != 1
    && *((_DWORD *)a1[2] + 92) != 2 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 1;
    }
    v4 = 139;
LABEL_18:
    WPP_SF_(v3->Logger, v4, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    return 1;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x8Cu, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
  return 0;
}
