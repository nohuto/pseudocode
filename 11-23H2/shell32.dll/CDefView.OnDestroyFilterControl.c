/*
 * XREFs of ?OnDestroyFilterControl@CDefView@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAA_NXZ
 *     ?OnCancelAsyncFilters@CDefView@@UEAAJI@Z
 *     ?RestoreFocusOnListControl@@YA_NPEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::OnDestroyFilterControl(CDefView *this)
{
  IUnknown *v2; // rcx
  __int64 v3; // rcx
  HWND v4; // rcx
  __int64 v5; // rcx

  CDefView::OnCancelAsyncFilters(this);
  v2 = (IUnknown *)*((_QWORD *)this + 104);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    SafeRelease<IFilterControl>((__int64 *)this + 104);
  }
  v3 = *((_QWORD *)this + 93);
  *((_QWORD *)this + 93) = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID46700936>::GetImpl'::`2'::impl) )
  {
    v4 = (HWND)*((_QWORD *)this + 57);
    *((_BYTE *)this + 937) = 0;
    if ( !RestoreFocusOnListControl(v4) )
    {
      v5 = *((_QWORD *)this + 127);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 88LL))(v5, 1LL);
      }
    }
  }
  return 0LL;
}
