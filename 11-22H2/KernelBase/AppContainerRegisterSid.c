/*
 * XREFs of AppContainerRegisterSid @ 0x18000D980
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000ABB4 @ 0x18000ABB4 (sub_18000ABB4.c)
 *     sub_18000E7F0 @ 0x18000E7F0 (sub_18000E7F0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 */

__int64 __fastcall AppContainerRegisterSid(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // esi
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( a1 && a2 && a3 )
  {
    v6 = sub_18000E7F0(a2, v9);
    if ( v6 < 0 )
    {
      sub_180015A00(
        retaddr,
        91LL,
        "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (unsigned int)v6,
        "Moniker %ws",
        a2);
    }
    else
    {
      v6 = sub_18000E7F0(a3, v8);
      if ( v6 < 0 )
      {
        sub_180015A00(
          retaddr,
          92LL,
          "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (unsigned int)v6,
          "DispName %ws",
          a3);
      }
      else
      {
        v6 = sub_18000ABB4(a1, (__int64)v9, (__int64)v8);
        if ( v6 >= 0 )
          return 0LL;
        sub_180015A00(
          retaddr,
          94LL,
          "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (unsigned int)v6,
          "Moniker %ws DispName %ws",
          a2,
          a3);
      }
    }
    return (unsigned int)v6;
  }
  else
  {
    sub_180013598(retaddr, 90LL, "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", 2147942487LL);
    return 2147942487LL;
  }
}
