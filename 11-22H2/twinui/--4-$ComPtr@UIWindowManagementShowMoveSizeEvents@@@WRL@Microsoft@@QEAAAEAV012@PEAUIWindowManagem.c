/*
 * XREFs of ??4?$ComPtr@UIWindowManagementShowMoveSizeEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x180090008
 * Callers:
 *     ?RegisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x18008FFE0 (-RegisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v5);
  }
  return a1;
}
