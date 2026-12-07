/*
 * XREFs of AmdResetCountersOnD0
 * Callers:
 *     <none>
 * Callees:
 *     AmdPctSnapPlatformCtrsEx
 */

__int64 __fastcall AmdResetCountersOnD0(unsigned int *a1)
{
  return AmdPctSnapPlatformCtrsEx(a1, 0x800000000000LL, 1);
}
