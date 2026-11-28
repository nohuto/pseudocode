/*
 * XREFs of ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x180530EC0
 * Callers:
 *     ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ @ 0x1801D06C0 (-LayoutInitialized@CSaveControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ @ 0x180114D9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ @ 0x180126910 (-UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18053106C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CSaveControlsModuleInner::SetSite(CSaveControlsModuleInner *this, struct IUnknown *a2)
{
  __int64 *v4; // rsi
  int Controls; // ebx

  v4 = (__int64 *)((char *)this + 200);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
  {
    if ( !a2 )
    {
      if ( *v4 )
        SafeRelease<IUnknown>(v4);
      return 0LL;
    }
    if ( a2 == (struct IUnknown *)*v4 )
    {
LABEL_12:
      CSaveControlsModuleInner::UpdateCommonItemDialogSizerSize(this);
      return 0LL;
    }
    SafeRelease<IUnknown>(v4);
    *v4 = (__int64)a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  else
  {
    if ( a2 == (struct IUnknown *)*v4 )
      return 0LL;
    SafeRelease<IUnknown>(v4);
    if ( !a2 )
      return 0LL;
    *v4 = (__int64)a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  Controls = CSaveControlsModuleInner::_CreateControls(this);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl)
    && Controls >= 0 )
  {
    goto LABEL_12;
  }
  return 0LL;
}
