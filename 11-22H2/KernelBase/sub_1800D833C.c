/*
 * XREFs of sub_1800D833C @ 0x1800D833C
 * Callers:
 *     sub_1800D82C4 @ 0x1800D82C4 (sub_1800D82C4.c)
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

void __fastcall sub_1800D833C(__int64 a1)
{
  void *v2; // rcx

  sub_180068324((_RTL_SRWLOCK **)(a1 + 80));
  v2 = *(void **)(a1 + 48);
  if ( v2 )
    sub_1800E7764(v2);
}
