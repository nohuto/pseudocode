/*
 * XREFs of ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x180273C98
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x1802768D4 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 *     ?Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030DB30 (-Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x18030F9F4 (-SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtag.c)
 *     ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z @ 0x18030FD28 (-SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x18037D0C0 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z @ 0x1804BFF30 (-SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z.c)
 *     ?SetInvokeVerbs@CContextMenuOnContextMenuArray@@UEAAJQEBQEBGI@Z @ 0x1806464E0 (-SetInvokeVerbs@CContextMenuOnContextMenuArray@@UEAAJQEBQEBGI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IContextMenu_SetInvokeVerbs(
        struct IContextMenu *a1,
        const unsigned __int16 *const *a2,
        unsigned int a3)
{
  HRESULT (__stdcall *QueryInterface)(IContextMenu *, const IID *const, void **); // rbx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v9 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  v7 = ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *const *, _QWORD))(*(_QWORD *)v9 + 24LL))(
           v9,
           a2,
           a3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return (unsigned int)v7;
}
