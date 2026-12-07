/*
 * XREFs of IsNoOffloadRegistryOverrideSet
 * Callers:
 *     EfspIsCryptoOffloadTurnedOffByOverride
 * Callees:
 *     IsRegistryOverrideSet
 */

bool __fastcall IsNoOffloadRegistryOverrideSet(__int64 a1)
{
  bool v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  IsRegistryOverrideSet(a1, &v2);
  return v2;
}
