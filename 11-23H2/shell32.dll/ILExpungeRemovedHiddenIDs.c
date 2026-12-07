/*
 * XREFs of ILExpungeRemovedHiddenIDs
 * Callers:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 *     ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     ?SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     ILFindLastID
 *     memmove_0
 */

void __fastcall ILExpungeRemovedHiddenIDs(const ITEMIDLIST *a1)
{
  LPITEMIDLIST i; // rdi
  unsigned __int16 *v2; // rax
  __int64 v3; // rbx

  if ( a1 )
  {
    for ( i = ILFindLastID(a1); ; i->mkid.cb -= v3 )
    {
      v2 = ILFindHiddenIDOn(&i->mkid.cb, -1091633152);
      if ( !v2 )
      {
        break;
      }
      v3 = *v2;
      memmove_0(v2, (char *)v2 + v3, (size_t)&i->mkid.abID[i->mkid.cb - ((_QWORD)v2 + v3)]);
    }
  }
}
