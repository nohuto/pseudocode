/*
 * XREFs of FlpSerializedDeleteWolPatternWorker @ 0x1C01BD8B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceWolProviderInterface @ 0x1C01BC758 (FlpDereferenceWolProviderInterface.c)
 *     FlpRemoveWolPattern @ 0x1C01BD750 (FlpRemoveWolPattern.c)
 */

LONG __fastcall FlpSerializedDeleteWolPatternWorker(__int64 a1, __int64 a2)
{
  void *v2; // rbx

  v2 = *(void **)(a2 + 40);
  FlpRemoveWolPattern(a1, (__int64)v2);
  ExFreePoolWithTag(v2, 0);
  return FlpDereferenceWolProviderInterface(a1);
}
