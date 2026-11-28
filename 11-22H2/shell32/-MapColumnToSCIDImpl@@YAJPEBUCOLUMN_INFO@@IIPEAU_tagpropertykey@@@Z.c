/*
 * XREFs of ?MapColumnToSCIDImpl@@YAJPEBUCOLUMN_INFO@@IIPEAU_tagpropertykey@@@Z @ 0x1801B6E6A
 * Callers:
 *     ?MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1801C5AF0 (-MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CControlPanelFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1801C9D40 (-MapColumnToSCID@CControlPanelFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CCommonPlaceFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803EA200 (-MapColumnToSCID@CCommonPlaceFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CLayoutFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803EE6B0 (-MapColumnToSCID@CLayoutFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18040E160 (-MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18047D210 (-MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CAppSuggestedLocationsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1804A9A80 (-MapColumnToSCID@CAppSuggestedLocationsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1804BF050 (-MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CCommandFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1804CEE40 (-MapColumnToSCID@CCommandFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapColumnToSCIDImpl(
        const struct COLUMN_INFO *a1,
        unsigned int a2,
        unsigned int a3,
        struct _tagpropertykey *a4)
{
  if ( a3 >= a2 )
  {
    a4->fmtid = 0LL;
    a4->pid = 0;
    return 2147942487LL;
  }
  else
  {
    _mm_lfence();
    *a4 = *(struct _tagpropertykey *)*((_QWORD *)a1 + 4 * a3);
    return 0LL;
  }
}
