/*
 * XREFs of AppXLookupDisplayName @ 0x180163110
 * Callers:
 *     <none>
 * Callees:
 *     AppContainerLookupDisplayNameMrtReference @ 0x18000A5D0 (AppContainerLookupDisplayNameMrtReference.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180163228 @ 0x180163228 (sub_180163228.c)
 */

__int64 __fastcall AppXLookupDisplayName(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 || !a2 )
    return 2147942487LL;
  v4 = AppContainerLookupDisplayNameMrtReference(a1, a2);
  if ( v4 == -2147024894 )
    v4 = sub_180163228(a1, L"DisplayName", 511LL, a2);
  if ( v4 >= 0 )
    return 0LL;
  sub_180015C60((int)retaddr, 385, (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", v4);
  return (unsigned int)v4;
}
