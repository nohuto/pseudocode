/*
 * XREFs of ?ShouldAutoLogonCandidateUser@CandidateAccountManagerPolicy@@SAHXZ @ 0x140040250
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022440 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CandidateAccountManagerPolicy::ShouldAutoLogonCandidateUser(void)
{
  return CandidateAccountManagerPolicy::IsAutoAadConnectEnabled();
}
