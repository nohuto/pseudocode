/*
 * XREFs of sub_180163894 @ 0x180163894
 * Callers:
 *     sub_180163920 @ 0x180163920 (sub_180163920.c)
 *     sub_180163ED4 @ 0x180163ED4 (sub_180163ED4.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180163894(_DWORD *a1)
{
  return (*a1 & 0x410) == 0x410 && a1[9] != -2147483624 && a1[9] != -1879044072;
}
