/*
 * XREFs of sub_18000F524 @ 0x18000F524
 * Callers:
 *     sub_18000E32C @ 0x18000E32C (sub_18000E32C.c)
 *     sub_18000F160 @ 0x18000F160 (sub_18000F160.c)
 *     sub_18000F47C @ 0x18000F47C (sub_18000F47C.c)
 *     sub_1801587CC @ 0x1801587CC (sub_1801587CC.c)
 *     GetExtensionProgIds @ 0x18015CC40 (GetExtensionProgIds.c)
 * Callees:
 *     sub_18000F580 @ 0x18000F580 (sub_18000F580.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 */

__int64 __fastcall sub_18000F524(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // r11
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v3 = sub_180027FE4(a2, 0x3FFFFFFFLL, &v8);
  v5 = v3;
  if ( v3 >= 0 )
    return sub_18000F580(a1, **(unsigned int **)(a1 + 8), v4, (unsigned int)v8);
  sub_180015C60(retaddr, 53LL, "onecore\\base\\appmodel\\common\\stringbuilder.cpp", (unsigned int)v3);
  return v5;
}
