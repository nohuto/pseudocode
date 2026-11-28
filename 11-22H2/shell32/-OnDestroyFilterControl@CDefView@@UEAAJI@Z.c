/*
 * XREFs of ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x180372A60
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAA_NXZ @ 0x18010A6BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAA_NX.c)
 *     ?RestoreFocusOnListControl@@YA_NPEAUHWND__@@@Z @ 0x18011AD50 (-RestoreFocusOnListControl@@YA_NPEAUHWND__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z @ 0x1803645D8 (--$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z.c)
 *     ?OnCancelAsyncFilters@CDefView@@UEAAJI@Z @ 0x1803726D0 (-OnCancelAsyncFilters@CDefView@@UEAAJI@Z.c)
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID46700936>::GetImpl'::`2'::impl) )
  {
    v4 = (HWND)*((_QWORD *)this + 57);
    *((_BYTE *)this + 937) = 0;
    if ( !RestoreFocusOnListControl(v4) )
    {
      v5 = *((_QWORD *)this + 127);
      if ( v5 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 88LL))(v5, 1LL);
    }
  }
  return 0LL;
}
