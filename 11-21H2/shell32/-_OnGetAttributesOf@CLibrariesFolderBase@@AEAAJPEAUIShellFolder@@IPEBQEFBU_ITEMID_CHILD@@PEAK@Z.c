/*
 * XREFs of ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18050AFD4
 * Callers:
 *     ?GetAttributesOf@CPublishedItemsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803B0B20 (-GetAttributesOf@CPublishedItemsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?OnGetAttributesOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803B2180 (-OnGetAttributesOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B4150 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803B4EE0 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnGetAttributesOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *const *a4,
        unsigned int *a5)
{
  unsigned int v9; // eax
  unsigned int v10; // ebp

  if ( a2 )
    v9 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, const struct _ITEMID_CHILD *const *, unsigned int *))a2->lpVtbl->GetAttributesOf)(
           a2,
           a3,
           a4,
           a5);
  else
    v9 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, _QWORD, const struct _ITEMID_CHILD *const *, unsigned int *))(*(_QWORD *)this + 120LL))(
           this,
           a3,
           a4,
           a5);
  v10 = v9;
  if ( (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, _QWORD, const struct _ITEMID_CHILD *const *))(*(_QWORD *)this + 176LL))(
         this,
         a2,
         a3,
         a4) )
  {
    *a5 &= 0xB7BFFFFD;
  }
  return v10;
}
