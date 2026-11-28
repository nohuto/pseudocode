/*
 * XREFs of sub_180163ED4 @ 0x180163ED4
 * Callers:
 *     sub_180164054 @ 0x180164054 (sub_180164054.c)
 *     sub_180164178 @ 0x180164178 (sub_180164178.c)
 * Callees:
 *     sub_180163894 @ 0x180163894 (sub_180163894.c)
 */

bool __fastcall sub_180163ED4(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // r8

  return !sub_180163894(a2) && (*v2 & 0x10) != 0;
}
