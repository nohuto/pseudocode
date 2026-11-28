/*
 * XREFs of ?_GetFolder2@CFolderShortcut@@AEAAJXZ @ 0x180440BD4
 * Callers:
 *     ?EnumSearches@CFolderShortcut@@UEAAJPEAPEAUIEnumExtraSearch@@@Z @ 0x18043DCD0 (-EnumSearches@CFolderShortcut@@UEAAJPEAPEAUIEnumExtraSearch@@@Z.c)
 *     ?GetDefaultColumn@CFolderShortcut@@UEAAJKPEAK0@Z @ 0x18043E1F0 (-GetDefaultColumn@CFolderShortcut@@UEAAJKPEAK0@Z.c)
 *     ?GetDefaultColumnState@CFolderShortcut@@UEAAJIPEAK@Z @ 0x18043E260 (-GetDefaultColumnState@CFolderShortcut@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultSearchGUID@CFolderShortcut@@UEAAJPEAU_GUID@@@Z @ 0x18043E2C0 (-GetDefaultSearchGUID@CFolderShortcut@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetDetailsEx@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18043E3F0 (-GetDetailsEx@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18043E470 (-GetDetailsOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CFolderShortcut@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18043F740 (-MapColumnToSCID@CFolderShortcut@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x180440C38 (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::_GetFolder2(struct IUnknown *this)
{
  struct IUnknown *v1; // rdi
  __int64 result; // rax

  v1 = this + 21;
  if ( this[21].lpVtbl )
    return 0LL;
  result = CFolderShortcut::_GetFolder(this, 0);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, struct IUnknown *))this[20].lpVtbl->QueryInterface)(
             this[20].lpVtbl,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             v1);
  return result;
}
