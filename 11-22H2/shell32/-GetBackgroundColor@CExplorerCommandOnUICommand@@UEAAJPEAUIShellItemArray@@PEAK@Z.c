/*
 * XREFs of ?GetBackgroundColor@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1804CE530
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ @ 0x18010DF50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerCommandOnUICommand::GetBackgroundColor(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        unsigned int *a3)
{
  int v6; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53343352>::GetImpl'::`2'::impl) )
    return 2147500033LL;
  v7 = 0LL;
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4))(
         *((_QWORD *)this + 4),
         &GUID_d1513b85_44e9_4f23_b8a0_f5a528da4988,
         &v7);
  if ( v6 < 0 )
  {
    if ( v6 == -2147467262 )
      v6 = -2147467263;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  return (unsigned int)v6;
}
