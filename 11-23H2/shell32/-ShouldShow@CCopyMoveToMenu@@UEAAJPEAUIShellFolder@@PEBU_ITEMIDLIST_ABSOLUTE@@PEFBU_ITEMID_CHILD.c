/*
 * XREFs of ?ShouldShow@CCopyMoveToMenu@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1805E0600
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemWithParent @ 0x180012700 (SHCreateItemWithParent.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCopyMoveToMenu::ShouldShow(
        CCopyMoveToMenu *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  unsigned int v5; // ebx
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF
  GUID rguid1; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, GUID *))(*(_QWORD *)ppvItem + 112LL))(
           ppvItem,
           &PKEY_NamespaceCLSID,
           &rguid1) >= 0
      && (!*((_DWORD *)this + 3) && IsEqualGUID(&rguid1, &CLSID_RecycleBin)
       || IsEqualGUID(&rguid1, &CLSID_ControlPanel)
       || IsEqualGUID(&rguid1, &CLSID_ControlPanelCategory)) )
    {
      v5 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return v5;
}
