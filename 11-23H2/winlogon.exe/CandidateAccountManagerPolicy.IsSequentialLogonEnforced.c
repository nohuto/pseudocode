/*
 * XREFs of ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ
 * Callers:
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ
 */

__int64 CandidateAccountManagerPolicy::IsSequentialLogonEnforced(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsSharedPCMode() )
  {
    return (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() != 0;
  }
  return v0;
}
