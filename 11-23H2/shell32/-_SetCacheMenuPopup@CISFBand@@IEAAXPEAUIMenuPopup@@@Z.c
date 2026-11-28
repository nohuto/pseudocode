/*
 * XREFs of ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x1806670CC
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x1806642B0 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180664340 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z @ 0x180043A44 (--$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180044658 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
}
