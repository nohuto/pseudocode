/*
 * XREFs of sub_1800158D8 @ 0x1800158D8
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 *     sub_18000E844 @ 0x18000E844 (sub_18000E844.c)
 *     sub_180061CEC @ 0x180061CEC (sub_180061CEC.c)
 *     sub_180069F38 @ 0x180069F38 (sub_180069F38.c)
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 *     sub_1800E8528 @ 0x1800E8528 (sub_1800E8528.c)
 *     sub_180166918 @ 0x180166918 (sub_180166918.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 */

HLOCAL __fastcall sub_1800158D8(void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
