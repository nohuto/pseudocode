/*
 * XREFs of ?ShouldIncludeView@AppViewDataSourceAdapter@@MEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?InitializeAppViewItems@AppViewDataSourceAdapter@@AEAAXXZ
 * Callees:
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAA_NXZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?IsApplicationViewHolographic@HolographicViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsTabWindowOwner@@YA_NPEAUIApplicationView@@@Z
 *     ?ShouldIncludeView@AppViewDataSourceAdapterBase@@MEAA_NPEAUIApplicationView@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall AppViewDataSourceAdapter::ShouldIncludeView(
        AppViewDataSourceAdapter *this,
        struct IApplicationView *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  struct IApplicationView *v7; // rdx
  int v8; // eax
  HWND WindowForView; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  struct IApplicationView *v14; // rdx
  HWND v15; // rax
  HANDLE PropW; // rax
  signed int v17; // eax
  void (__fastcall ***v18)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF
  int v19; // [rsp+40h] [rbp+18h] BYREF
  __int64 v20; // [rsp+48h] [rbp+20h] BYREF

  v18 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2;
  if ( HolographicViewHelpers::IsApplicationViewHolographic(a2, a2) )
  {
    return 0;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                           `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                           v4,
                           v5,
                           v6)
    || (*((_BYTE *)this + 184) & 8) != 0 )
  {
LABEL_3:
    v8 = *((_DWORD *)this + 46);
    if ( (v8 & 2) != 0 )
    {
      WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                              (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                              v7);
      if ( GetPropW(WindowForView, (LPCWSTR)0xA921) )
      {
        return 0;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
             v11,
             v12,
             v13) )
      {
        if ( *((_QWORD *)this + 30) )
        {
          v15 = (HWND)ApplicationViewHelpers::GetWindowForView(
                        (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                        v14);
          if ( v15 )
          {
            PropW = GetPropW(v15, (LPCWSTR)0xA920);
            if ( PropW )
            {
              LOBYTE(v19) = 0;
              v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 30) + 104LL))(
                      *((_QWORD *)this + 30),
                      (unsigned int)PropW,
                      &v19);
              if ( v17 < 0 )
              {
                winrt::throw_hresult(v17);
              }
              if ( !(_BYTE)v19 )
              {
                return 0;
              }
            }
          }
        }
      }
    }
    else if ( (v8 & 1) != 0
           && IsTabWindowOwner((__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2, v7) )
    {
      return 0;
    }
    return AppViewDataSourceAdapterBase::ShouldIncludeView(this, a2);
  }
  wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v20, &v18);
  if ( !v20 || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 40LL))(v20, &v19) < 0 || v19 != 1 )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
    goto LABEL_3;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
  return 0;
}
