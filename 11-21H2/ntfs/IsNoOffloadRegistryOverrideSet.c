/*
 * XREFs of IsNoOffloadRegistryOverrideSet @ 0x1C006C2E0
 * Callers:
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C029DFF8 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 * Callees:
 *     IsRegistryOverrideSet @ 0x1C006C304 (IsRegistryOverrideSet.c)
 */

char __fastcall IsNoOffloadRegistryOverrideSet(__int64 a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  IsRegistryOverrideSet(a1, &v2);
  return v2;
}
