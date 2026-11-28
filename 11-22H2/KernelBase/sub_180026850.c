/*
 * XREFs of sub_180026850 @ 0x180026850
 * Callers:
 *     sub_18000EFC0 @ 0x18000EFC0 (sub_18000EFC0.c)
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 *     sub_18000F734 @ 0x18000F734 (sub_18000F734.c)
 *     sub_18001CC94 @ 0x18001CC94 (sub_18001CC94.c)
 *     sub_18001CEC8 @ 0x18001CEC8 (sub_18001CEC8.c)
 *     sub_18006ED20 @ 0x18006ED20 (sub_18006ED20.c)
 *     GetExtensionProgIds @ 0x18015CC40 (GetExtensionProgIds.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001D450 @ 0x18001D450 (sub_18001D450.c)
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 *     sub_18002B44C @ 0x18002B44C (sub_18002B44C.c)
 */

__int64 __fastcall sub_180026850(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // r11
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = 0LL;
    v3 = sub_180027FE4(a2, 1073741822LL, &v8);
    v5 = v3;
    if ( v3 < 0 )
    {
      sub_180015C60((int)retaddr, 525, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v3);
      return v5;
    }
    else
    {
      return sub_18002B44C(a1, v4, (unsigned int)v8);
    }
  }
  else
  {
    sub_18001D450(a1);
    return 0LL;
  }
}
