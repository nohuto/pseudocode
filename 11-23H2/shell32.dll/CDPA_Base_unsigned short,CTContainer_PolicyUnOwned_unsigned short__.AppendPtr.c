/*
 * XREFs of ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z
 * Callers:
 *     ?_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z
 *     ?_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z
 *     ?PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z
 * Callees:
 *     DPA_InsertPtr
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
  {
    *a3 = inserted;
  }
  result = 2147942414LL;
  if ( v5 != -1 )
  {
    return 0LL;
  }
  return result;
}
