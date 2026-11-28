/*
 * XREFs of sub_18000F734 @ 0x18000F734
 * Callers:
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180026850 @ 0x180026850 (sub_180026850.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 */

__int64 __fastcall sub_18000F734(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  v6 = 0LL;
  v3 = sub_180026850(&v6, a1);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_180013598(retaddr, 49LL, "onecore\\base\\appmodel\\common\\stateseparation.cpp", (unsigned int)v3);
    sub_180088AD4(&v6);
    return v4;
  }
  else
  {
    *a2 = *((_QWORD *)&v6 + 1);
    return 0LL;
  }
}
