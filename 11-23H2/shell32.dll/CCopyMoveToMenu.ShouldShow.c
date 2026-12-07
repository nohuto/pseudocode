/*
 * XREFs of ?ShouldShow@CCopyMoveToMenu@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     SHCreateItemWithParent
 */

__int64 __fastcall CCopyMoveToMenu::ShouldShow(
        CCopyMoveToMenu *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  unsigned int v5; // ebx
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v8[2]; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)ppvItem + 112LL))(
           ppvItem,
           &PKEY_NamespaceCLSID,
           v8) >= 0
      && (!*((_DWORD *)this + 3) && IsEqualGUID(v8, &CLSID_RecycleBin)
       || IsEqualGUID(v8, &CLSID_ControlPanel)
       || IsEqualGUID(v8, &CLSID_ControlPanelCategory)) )
    {
      v5 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return v5;
}
