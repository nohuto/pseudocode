/*
 * XREFs of MmGetNextSession
 * Callers:
 *     ExCallSessionCallBack
 *     MmEnumerateSystemImages
 *     MmPerfLogSessionRundown
 *     ObpProcessRemoveObjectQueue
 *     PfpPrivSourceEnum
 *     PfpProcessScenarioPhase
 *     PopDirectedDripsSendSuspendResumeNotification
 *     PopInvokeWin32Callout
 *     PopSendSuspendResumeApplicationNotification
 *     VfThunkApplyPristineToAllSession
 *     VfThunkApplyWdmThunkToAllSession
 * Callees:
 *     MiGetNextSession
 */

_QWORD *__fastcall MmGetNextSession(_QWORD *a1)
{
  return MiGetNextSession(a1);
}
