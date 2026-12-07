/*
 * XREFs of ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callees:
 *     ??$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CISFBand::_SetCacheMenuPopup(struct IUnknown **this, struct IUnknown *a2)
{
  IUnknown **v3; // rdi

  v3 = this + 62;
  if ( !(unsigned int)SHIsSameObject(a2, this[62]) )
  {
    IUnknown_SetSite(*v3, 0LL);
    SafeRelease<IMenuPopup>((__int64 *)v3);
    *v3 = a2;
    if ( a2 )
    {
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    }
  }
}
