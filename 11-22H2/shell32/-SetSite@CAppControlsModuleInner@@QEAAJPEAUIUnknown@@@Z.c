/*
 * XREFs of ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x1801CF7EA
 * Callers:
 *     ?LayoutInitialized@CAppControlsModule@@UEAAJXZ @ 0x18052EEE0 (-LayoutInitialized@CAppControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18052F254 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CAppControlsModuleInner::SetSite(CAppControlsModuleInner *this, struct IUnknown *a2)
{
  __int64 *v2; // rdi

  v2 = (__int64 *)((char *)this + 208);
  if ( a2 != *((struct IUnknown **)this + 26) )
  {
    SafeRelease<IUnknown>(v2);
    if ( a2 )
    {
      *v2 = (__int64)a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      CAppControlsModuleInner::_CreateControls(this);
    }
  }
  return 0LL;
}
