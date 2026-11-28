/*
 * XREFs of ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180098BE0
 * Callers:
 *     ?Initialize@CStorageLibraryUI@@UEAAJPEAUIShellItem@@K@Z @ 0x180098B50 (-Initialize@CStorageLibraryUI@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x180306C08 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     ?RuntimeClassInitialize@CFileUpdateResult@@QEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIShellItem@@@Z @ 0x180308588 (-RuntimeClassInitialize@CFileUpdateResult@@QEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@.c)
 *     ?ProvideSaveFile@CFilePickerController@@UEAAJPEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x180340060 (-ProvideSaveFile@CFilePickerController@@UEAAJPEAUIShellItem@@PEAUIBindCtx@@@Z.c)
 *     ?SetSaveResult@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x180341530 (-SetSaveResult@CFilePickerController@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1803437E0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IShellItem>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v6 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
