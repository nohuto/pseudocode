/*
 * XREFs of AppContainerDeriveSidFromMoniker @ 0x18000E480
 * Callers:
 *     sub_1800A775C @ 0x1800A775C (sub_1800A775C.c)
 * Callees:
 *     sub_18000E7F0 @ 0x18000E7F0 (sub_18000E7F0.c)
 *     sub_18000FA2C @ 0x18000FA2C (sub_18000FA2C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 */

__int64 __fastcall AppContainerDeriveSidFromMoniker(__int64 a1, __int64 a2)
{
  int v4; // esi
  int v5; // edi
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 && a1 )
  {
    v4 = sub_18000E7F0(a1, v7);
    if ( v4 < 0 )
    {
      sub_180015A00(
        retaddr,
        171LL,
        "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (unsigned int)v4,
        "Moniker %ws",
        a1);
      return (unsigned int)v4;
    }
    else
    {
      v5 = sub_18000FA2C(v7, a2);
      if ( v5 < 0 )
      {
        sub_180015A00(
          retaddr,
          172LL,
          "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (unsigned int)v5,
          "Moniker %ws",
          a1);
        return (unsigned int)v5;
      }
      else
      {
        return 0LL;
      }
    }
  }
  else
  {
    sub_180013598(retaddr, 170LL, "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", 2147942487LL);
    return 2147942487LL;
  }
}
