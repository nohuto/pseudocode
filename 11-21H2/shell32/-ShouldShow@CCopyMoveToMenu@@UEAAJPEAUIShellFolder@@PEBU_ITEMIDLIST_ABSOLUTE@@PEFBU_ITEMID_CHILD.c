/*
 * XREFs of ?ShouldShow@CCopyMoveToMenu@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x180543D90
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemWithParent @ 0x18008C720 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCopyMoveToMenu::ShouldShow(
        CCopyMoveToMenu *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v5 = 0;
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)ppvItem + 112LL))(
           ppvItem,
           &PKEY_NamespaceCLSID,
           &v11) >= 0 )
    {
      if ( !*((_DWORD *)this + 3) )
      {
        v6 = v11 - *(_QWORD *)&CLSID_RecycleBin.Data1;
        if ( v11 == *(_QWORD *)&CLSID_RecycleBin.Data1 )
          v6 = v12 - *(_QWORD *)CLSID_RecycleBin.Data4;
        if ( !v6 )
          goto LABEL_13;
      }
      v7 = v11 - *(_QWORD *)&CLSID_ControlPanel.Data1;
      if ( v11 == *(_QWORD *)&CLSID_ControlPanel.Data1 )
        v7 = v12 - *(_QWORD *)CLSID_ControlPanel.Data4;
      if ( !v7 )
        goto LABEL_13;
      v8 = v11 - *(_QWORD *)&CLSID_ControlPanelCategory.Data1;
      if ( v11 == *(_QWORD *)&CLSID_ControlPanelCategory.Data1 )
        v8 = v12 - *(_QWORD *)CLSID_ControlPanelCategory.Data4;
      if ( !v8 )
LABEL_13:
        v5 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return v5;
}
