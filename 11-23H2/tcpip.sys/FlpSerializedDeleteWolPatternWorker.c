/*
 * XREFs of FlpSerializedDeleteWolPatternWorker
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceWolProviderInterface
 *     FlpRemoveWolPattern
 */

LONG __fastcall FlpSerializedDeleteWolPatternWorker(__int64 a1, __int64 a2)
{
  void *v2; // rbx

  v2 = *(void **)(a2 + 40);
  FlpRemoveWolPattern(a1, (__int64)v2);
  ExFreePoolWithTag(v2, 0);
  return FlpDereferenceWolProviderInterface(a1);
}
