/*
 * XREFs of ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 * Callers:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z
 *     ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z
 *     ?SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z
 *     ILExpungeRemovedHiddenIDs
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall ILFindHiddenIDOn(unsigned __int16 *a1, int a2)
{
  unsigned __int16 *v3; // r8
  unsigned __int16 v4; // ax
  unsigned __int16 *v5; // r9
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rdx
  __int64 v8; // r11
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v10; // r9

  v3 = 0LL;
  if ( a1 && *a1 )
  {
    v4 = *a1;
    do
    {
      v5 = a1;
      a1 = (unsigned __int16 *)((char *)a1 + v4);
      v4 = *a1;
    }
    while ( *a1 );
    v6 = *v5;
    v7 = (unsigned __int64)v5 + v6;
    v8 = *(unsigned __int16 *)((char *)v5 + v6 - 2);
    if ( (_WORD)v8
      && v8 + 8 < v6
      && ((v3 = (unsigned __int16 *)((char *)v5 + v8), *(unsigned __int16 *)((char *)v5 + v8) < 8u)
       || HIWORD(*((_DWORD *)v3 + 1)) != 0xBEEF
       || (unsigned int)v8 + *v3 > (unsigned int)v6) )
    {
      return 0LL;
    }
    else if ( v3 )
    {
      while ( *((_DWORD *)v3 + 1) != a2 )
      {
        v9 = 0LL;
        if ( (unsigned __int64)(v3 + 4) <= v7 )
        {
          v10 = (unsigned __int16 *)((char *)v3 + *v3);
          if ( (unsigned __int64)v10 <= v7 )
          {
            v9 = (unsigned __int16 *)((char *)v3 + *v3);
            if ( v10 == (unsigned __int16 *)v7
              || (unsigned __int64)(v10 + 4) > v7
              || HIWORD(*((_DWORD *)v10 + 1)) != 0xBEEF
              || (unsigned __int64)v10 + *v10 > v7
              || v10 < v3 + 4 )
            {
              return 0LL;
            }
          }
        }
        v3 = v9;
        if ( !v9 )
        {
          return v3;
        }
      }
    }
  }
  return v3;
}
