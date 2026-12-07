/*
 * XREFs of RegisterKernelPerfFeedback
 * Callers:
 *     <none>
 * Callees:
 *     InitPerfFeedbackInternal
 */

__int64 __fastcall RegisterKernelPerfFeedback(_QWORD *a1)
{
  return InitPerfFeedbackInternal(a1, (__int64 (__fastcall *)(_QWORD *))RegisterKernelPerfStatesCallback);
}
