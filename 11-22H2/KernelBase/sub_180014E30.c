/*
 * XREFs of sub_180014E30 @ 0x180014E30
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001AA6C @ 0x18001AA6C (sub_18001AA6C.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 */

__int64 __fastcall sub_180014E30(__int64 a1, const wchar_t *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v10 = *(_QWORD *)(a1 + 40);
    if ( v10 )
    {
      sub_18001D5E8(v10);
      v12 = *(_QWORD *)(a1 + 40);
      if ( v12 )
      {
        sub_18001D5E8(v12);
        *(_QWORD *)(a1 + 40) = 0LL;
      }
    }
    return 0LL;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  if ( (unsigned __int64)(v4 - 3) > 0x2F )
  {
    v11 = 608;
  }
  else
  {
    if ( wcsspn(a2, L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789.-") == v4 )
    {
      v5 = v4 + 1;
      v6 = sub_18001AA6C(v4 + 1);
      v7 = *(_QWORD *)(a1 + 40);
      v8 = v6;
      if ( v7 != v6 )
      {
        sub_18001D5E8(v7);
        v7 = v8;
        *(_QWORD *)(a1 + 40) = v8;
      }
      sub_180022D30(v7, v5, a2);
      return 0LL;
    }
    v11 = 610;
  }
  sub_180013598(
    (int)retaddr,
    v11,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
    -2147024809);
  return 2147942487LL;
}
