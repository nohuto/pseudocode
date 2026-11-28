/*
 * XREFs of sub_1800B6CF8 @ 0x1800B6CF8
 * Callers:
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 */

void __fastcall sub_1800B6CF8(__int64 a1)
{
  int v1; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( **(_QWORD **)a1 )
    {
      v1 = SRRemovePackageDependency();
      if ( v1 < 0 )
        sub_180015C60((int)retaddr, 570, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v1);
    }
  }
}
