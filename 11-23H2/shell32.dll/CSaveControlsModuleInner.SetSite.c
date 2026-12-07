/*
 * XREFs of ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSaveControlsModuleInner::SetSite(CSaveControlsModuleInner *this, struct IUnknown *a2)
{
  __int64 *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int Controls; // ebx

  v4 = (__int64 *)((char *)this + 200);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
  {
    if ( !a2 )
    {
      if ( *v4 )
      {
        SafeRelease<IUnknown>(v4);
      }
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
    {
      return 0LL;
    }
    SafeRelease<IUnknown>(v4);
    if ( !a2 )
    {
      return 0LL;
    }
    *v4 = (__int64)a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  Controls = CSaveControlsModuleInner::_CreateControls((IUnknown **)this, v5, v6, v7);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl)
    && Controls >= 0 )
  {
    goto LABEL_12;
  }
  return 0LL;
}
