/*
 * XREFs of ?ndisNDKGlobalDisabled@@YAEXZ
 * Callers:
 *     NdisReadConfiguration
 * Callees:
 *     ??$ReadNoFence@EX@mem@@YAEPEDE@Z
 */

char ndisNDKGlobalDisabled(void)
{
  return mem::ReadNoFence<unsigned char,void>((__int64)&unk_1C00F7594);
}
