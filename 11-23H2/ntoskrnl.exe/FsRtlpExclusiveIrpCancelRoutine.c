/*
 * XREFs of FsRtlpExclusiveIrpCancelRoutine
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpCancelExclusiveIrp
 */

void __fastcall FsRtlpExclusiveIrpCancelRoutine(__int64 a1, __int64 a2)
{
  FsRtlpCancelExclusiveIrp(a2, 0, 1);
}
