/*
 * XREFs of sub_1800E4464 @ 0x1800E4464
 * Callers:
 *     sub_1800D959C @ 0x1800D959C (sub_1800D959C.c)
 *     sub_1800D9690 @ 0x1800D9690 (sub_1800D9690.c)
 *     sub_1800DFC84 @ 0x1800DFC84 (sub_1800DFC84.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 * Callees:
 *     sub_1800D8CA8 @ 0x1800D8CA8 (sub_1800D8CA8.c)
 */

char __fastcall sub_1800E4464(__int64 a1, unsigned int a2, __int128 *a3, _DWORD *a4)
{
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( !*a4 )
    return 1;
  v5 = *a3;
  sub_1800D8CA8(a1 + 32, a2, &v5);
  return 0;
}
