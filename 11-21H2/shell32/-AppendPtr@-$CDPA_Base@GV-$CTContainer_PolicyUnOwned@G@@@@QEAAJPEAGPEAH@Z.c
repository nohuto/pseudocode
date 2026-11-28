/*
 * XREFs of ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x180222244
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18022FB60 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z @ 0x18028DFF0 (-_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18030C830 (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x18035DE48 (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
 *     ?PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z @ 0x18051D850 (-PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z.c)
 *     ?_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z @ 0x18051DC74 (-_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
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
