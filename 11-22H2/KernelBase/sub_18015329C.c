/*
 * XREFs of sub_18015329C @ 0x18015329C
 * Callers:
 *     sub_1800EEB30 @ 0x1800EEB30 (sub_1800EEB30.c)
 *     sub_1801533F0 @ 0x1801533F0 (sub_1801533F0.c)
 * Callees:
 *     sub_180151240 @ 0x180151240 (sub_180151240.c)
 */

__int64 __fastcall sub_18015329C(int a1, int a2, int a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = a4;
  sub_180151240(a1, a2, a3, a4, v6, retaddr, a4);
  return v4;
}
