/*
 * XREFs of ExSetPoolFlags
 * Callers:
 *     VfDriverApplyDifVerification
 *     VfInitSystemNoRebootNeeded
 *     VfInitVerifierComponents
 *     VfSettingsApplyMiscellaneousChecks
 *     ViIovInitialization
 *     ViPtInitCircularPoolTrace
 * Callees:
 *     <none>
 */

void __fastcall ExSetPoolFlags(unsigned int a1)
{
  _InterlockedOr(&ExpPoolFlags, a1);
}
