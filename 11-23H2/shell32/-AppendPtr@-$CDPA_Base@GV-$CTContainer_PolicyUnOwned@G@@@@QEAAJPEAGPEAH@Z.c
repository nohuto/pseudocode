/*
 * XREFs of ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1801A5D02
 * Callers:
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x1801B6868 (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z @ 0x1802DC4E0 (-_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1802E7D94 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18035F884 (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z @ 0x1805B4E90 (-PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z.c)
 *     ?_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z @ 0x1805B52C4 (-_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 */

__int64 __fastcall CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
        HDPA *a1,
        void *a2,
        int *a3)
{
  int inserted; // eax
  int v5; // ecx
  __int64 result; // rax

  inserted = DPA_InsertPtr(*a1, 0x7FFFFFFF, a2);
  v5 = inserted;
  if ( a3 )
    *a3 = inserted;
  result = 2147942414LL;
  if ( v5 != -1 )
    return 0LL;
  return result;
}
