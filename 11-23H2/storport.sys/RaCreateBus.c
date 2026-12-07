/*
 * XREFs of RaCreateBus
 * Callers:
 *     RaidCreateAdapter
 * Callees:
 *     memset_0
 */

void *__fastcall RaCreateBus(_BYTE *a1)
{
  *a1 = 0;
  return memset_0(a1 + 8, 0, 0x40uLL);
}
