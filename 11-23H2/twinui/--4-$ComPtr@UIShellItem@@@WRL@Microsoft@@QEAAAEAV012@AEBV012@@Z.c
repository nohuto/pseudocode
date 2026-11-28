/*
 * XREFs of ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180183B6C
 * Callers:
 *     ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180183DD0 (-OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x180306698 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x180344250 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IShellItem>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v6 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
    v4 = *a1;
    *a1 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
