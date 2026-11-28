/*
 * XREFs of AppContainerLookupMoniker @ 0x18000DA60
 * Callers:
 *     sub_18001B980 @ 0x18001B980 (sub_18001B980.c)
 *     AppXLookupMoniker @ 0x1801631A0 (AppXLookupMoniker.c)
 * Callees:
 *     sub_18000DAD4 @ 0x18000DAD4 (sub_18000DAD4.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 */

__int64 __fastcall AppContainerLookupMoniker(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  unsigned int v6; // ebx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 && a2 )
  {
    v8 = 0;
    v7 = 0LL;
    v3 = sub_18000DAD4(a1, &v7);
    v4 = v3;
    if ( v3 >= 0 )
    {
      *a2 = *((_QWORD *)&v7 + 1);
      return 0LL;
    }
    v6 = -2147024894;
    if ( v3 != -2147024894 )
    {
      sub_180013598(retaddr, 154LL, "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", (unsigned int)v3);
      v6 = v4;
    }
    sub_180088AD4(&v7);
  }
  else
  {
    v6 = -2147024809;
    sub_180013598(retaddr, 151LL, "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", 2147942487LL);
  }
  return v6;
}
