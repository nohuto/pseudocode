/*
 * XREFs of sub_18000F580 @ 0x18000F580
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_18000EFC0 @ 0x18000EFC0 (sub_18000EFC0.c)
 *     sub_18000F160 @ 0x18000F160 (sub_18000F160.c)
 *     sub_18000F47C @ 0x18000F47C (sub_18000F47C.c)
 *     sub_18000F524 @ 0x18000F524 (sub_18000F524.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_180163228 @ 0x180163228 (sub_180163228.c)
 *     sub_180164704 @ 0x180164704 (sub_180164704.c)
 * Callees:
 *     sub_18000F5F4 @ 0x18000F5F4 (sub_18000F5F4.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18000F580(__int64 a1, __int64 a2, const void *a3, unsigned int a4)
{
  __int64 v6; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v6 = (unsigned int)a2;
  v8 = sub_18000F5F4(a1, a2, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_180015C60(retaddr, 121LL, "onecore\\base\\appmodel\\common\\stringbuilder.cpp", (unsigned int)v8);
    return v9;
  }
  else
  {
    memcpy((void *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 2 * v6), a3, 2LL * a4);
    return 0LL;
  }
}
