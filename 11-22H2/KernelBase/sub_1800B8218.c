/*
 * XREFs of sub_1800B8218 @ 0x1800B8218
 * Callers:
 *     AddExtensionProgId @ 0x1800AA820 (AddExtensionProgId.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1801647E4 @ 0x1801647E4 (sub_1801647E4.c)
 */

void __fastcall sub_1800B8218(__int64 a1)
{
  int v1; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    if ( **(_BYTE **)a1 )
    {
      v1 = sub_1801647E4(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
      if ( v1 < 0 )
        sub_180015C60((int)retaddr, 292, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v1);
    }
  }
}
