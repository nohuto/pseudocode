/*
 * XREFs of sub_18015383C @ 0x18015383C
 * Callers:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_1800A775C @ 0x1800A775C (sub_1800A775C.c)
 *     sub_180166070 @ 0x180166070 (sub_180166070.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall sub_18015383C(void **a1)
{
  void *v1; // rcx
  PVOID result; // rax

  v1 = *a1;
  if ( v1 )
    return RtlFreeSid(v1);
  return result;
}
