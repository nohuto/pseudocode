/*
 * XREFs of ??4?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805CB884
 * Callers:
 *     ?EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ @ 0x1805CBC24 (-EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IContextMenuPresenter>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(*a2);
    v5 = *a1;
    *a1 = v3;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v5);
  }
  return a1;
}
