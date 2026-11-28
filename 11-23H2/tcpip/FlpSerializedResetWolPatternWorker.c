/*
 * XREFs of FlpSerializedResetWolPatternWorker @ 0x1C01BDA30
 * Callers:
 *     <none>
 * Callees:
 *     FlpRemoveWolPattern @ 0x1C01BD750 (FlpRemoveWolPattern.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C01BD830 (FlpSerializedAddWolPatternWorker.c)
 */

void __fastcall FlpSerializedResetWolPatternWorker(__int64 a1, __int64 a2)
{
  FlpRemoveWolPattern(a1, *(_QWORD *)(a2 + 40));
  FlpSerializedAddWolPatternWorker(a1, a2);
}
