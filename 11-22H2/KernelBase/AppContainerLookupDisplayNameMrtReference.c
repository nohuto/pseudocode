/*
 * XREFs of AppContainerLookupDisplayNameMrtReference @ 0x18000A5D0
 * Callers:
 *     AppXLookupDisplayName @ 0x180163110 (AppXLookupDisplayName.c)
 * Callees:
 *     sub_18000B010 @ 0x18000B010 (sub_18000B010.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001D3E0 @ 0x18001D3E0 (sub_18001D3E0.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 */

__int64 __fastcall AppContainerLookupDisplayNameMrtReference(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  unsigned int v5; // ebx
  __int64 v7; // rax
  int v8; // eax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 || !a2 )
  {
    v5 = -2147024809;
    sub_180013598(retaddr, 121LL, "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", 2147942487LL);
    return v5;
  }
  v10 = 0;
  v9 = 0LL;
  v3 = sub_18000B010(a1, &v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = -2147024894;
    if ( v3 != -2147024894 )
    {
      sub_180013598(retaddr, 124LL, "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", (unsigned int)v3);
      v5 = v4;
    }
    goto LABEL_6;
  }
  v7 = *((_QWORD *)&v9 + 1);
  if ( !*((_QWORD *)&v9 + 1) )
  {
    v8 = sub_18001D3E0(&v9, 1LL);
    v5 = v8;
    if ( v8 < 0 )
    {
      sub_180013598(retaddr, 134LL, "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", (unsigned int)v8);
LABEL_6:
      sub_180088AD4(&v9);
      return v5;
    }
    v7 = *((_QWORD *)&v9 + 1);
    **((_WORD **)&v9 + 1) = 0;
  }
  *a2 = v7;
  return 0LL;
}
