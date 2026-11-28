/*
 * XREFs of ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1806209E0
 * Callers:
 *     <none>
 * Callees:
 *     ShouldNavPaneShowAllFolders @ 0x180023430 (ShouldNavPaneShowAllFolders.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802BC820 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180620960 (-GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibraryFolderContextMenu::Initialize(
        void **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  int Item; // ebx
  int v9; // eax
  _BYTE v11[8]; // [rsp+30h] [rbp-28h] BYREF

  if ( (unsigned int)ShouldNavPaneShowAllFolders()
    || (unsigned int)CContextMenuExtensionImpl::Initialize(this, a2, a3, a4) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    Item = CContextMenuExtensionImpl::GetItem(
             (CContextMenuExtensionImpl *)(this - 1),
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             this + 8);
    if ( Item >= 0 )
    {
      Item = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)this[8] + 24LL))(
               this[8],
               0LL,
               &BHID_SFObject,
               &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
               (char *)this + 56);
      if ( Item >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)this[7] + 80LL))(this[7], v11) < 0
          || (v9 = 1, (v11[0] & 1) == 0) )
        {
          v9 = 0;
        }
        *((_DWORD *)this + 12) = v9;
      }
    }
  }
  return (unsigned int)Item;
}
