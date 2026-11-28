/*
 * XREFs of IsNoOffloadRegistryOverrideSet @ 0x1C006F328
 * Callers:
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C02AB70C (EfspIsCryptoOffloadTurnedOffByOverride.c)
 * Callees:
 *     IsRegistryOverrideSet @ 0x1C006F34C (IsRegistryOverrideSet.c)
 */

char __fastcall IsNoOffloadRegistryOverrideSet(__int64 a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  IsRegistryOverrideSet(a1, &v2);
  return v2;
}
