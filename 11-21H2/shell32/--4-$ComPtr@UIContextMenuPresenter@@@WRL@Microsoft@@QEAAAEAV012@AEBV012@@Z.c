/*
 * XREFs of ??4?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805319E8
 * Callers:
 *     ?EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ @ 0x180531CA8 (-EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IContextMenuPresenter>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(*a2);
      v3 = *a1;
    }
    v6 = v3;
    *a1 = v4;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v6);
  }
  return a1;
}
