/*
 * XREFs of ?_GetFolder2@CFolderShortcut@@AEAAJXZ @ 0x1804C6CB0
 * Callers:
 *     ?EnumSearches@CFolderShortcut@@UEAAJPEAPEAUIEnumExtraSearch@@@Z @ 0x1804C4130 (-EnumSearches@CFolderShortcut@@UEAAJPEAPEAUIEnumExtraSearch@@@Z.c)
 *     ?GetDefaultColumn@CFolderShortcut@@UEAAJKPEAK0@Z @ 0x1804C4650 (-GetDefaultColumn@CFolderShortcut@@UEAAJKPEAK0@Z.c)
 *     ?GetDefaultColumnState@CFolderShortcut@@UEAAJIPEAK@Z @ 0x1804C46C0 (-GetDefaultColumnState@CFolderShortcut@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultSearchGUID@CFolderShortcut@@UEAAJPEAU_GUID@@@Z @ 0x1804C4720 (-GetDefaultSearchGUID@CFolderShortcut@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetDetailsEx@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804C4850 (-GetDetailsEx@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1804C48D0 (-GetDetailsOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CFolderShortcut@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1804C5B70 (-MapColumnToSCID@CFolderShortcut@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x1801CABC8 (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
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
