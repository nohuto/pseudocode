/*
 * XREFs of FsRtlpWaitingIrpCancelRoutine
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpCancelWaitingIrp
 */

__int64 __fastcall FsRtlpWaitingIrpCancelRoutine(__int64 a1, __int64 a2)
{
  return FsRtlpCancelWaitingIrp(a2, 0);
}
