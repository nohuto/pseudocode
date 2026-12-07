/*
 * XREFs of ?_GetFolder2@CFolderShortcut@@AEAAJXZ
 * Callers:
 *     ?EnumSearches@CFolderShortcut@@UEAAJPEAPEAUIEnumExtraSearch@@@Z
 *     ?GetDefaultColumn@CFolderShortcut@@UEAAJKPEAK0@Z
 *     ?GetDefaultColumnState@CFolderShortcut@@UEAAJIPEAK@Z
 *     ?GetDefaultSearchGUID@CFolderShortcut@@UEAAJPEAU_GUID@@@Z
 *     ?GetDetailsEx@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDetailsOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 *     ?MapColumnToSCID@CFolderShortcut@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callees:
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::_GetFolder2(struct IUnknown *this)
{
  struct IUnknown *v1; // rdi
  __int64 result; // rax

  v1 = this + 21;
  if ( this[21].lpVtbl )
  {
    return 0LL;
  }
  result = CFolderShortcut::_GetFolder(this, 0);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, struct IUnknown *))this[20].lpVtbl->QueryInterface)(
             this[20].lpVtbl,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             v1);
  }
  return result;
}
