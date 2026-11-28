/*
 * XREFs of PciSurpriseRemoveAndReenumerateSelf @ 0x1C001EED0
 * Callers:
 *     <none>
 * Callees:
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x1C001EF5C (PcipSurpriseRemoveAndReenumerateSelf.c)
 */

__int64 __fastcall PciSurpriseRemoveAndReenumerateSelf(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  return PcipSurpriseRemoveAndReenumerateSelf(a1, a2);
}
