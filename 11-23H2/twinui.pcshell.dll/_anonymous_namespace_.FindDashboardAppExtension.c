/*
 * XREFs of _anonymous_namespace_::FindDashboardAppExtension
 * Callers:
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??D?$fast_iterator@U?$IVectorView@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@2@XZ
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     ?FindAll@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     ?PackageFamilyName@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _anonymous_namespace_::GetDashboardExtensionName
 *     _anonymous_namespace_::GetDashboardPackageFamilyName
 *     _anonymous_namespace_::IsInternalDevUnlocked
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
winrt::Windows::Foundation::IUnknown *__fastcall anonymous_namespace_::FindDashboardAppExtension(
        winrt::Windows::Foundation::IUnknown *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int *v4; // r9
  int v5; // esi
  signed int v6; // eax
  _QWORD *v7; // rax
  bool v8; // bl
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  winrt::Windows::Foundation::IUnknown *v12; // rax
  __int64 v14; // [rsp+28h] [rbp-21h] BYREF
  volatile signed __int32 *v15; // [rsp+30h] [rbp-19h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-11h] BYREF
  volatile signed __int32 *v17; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v18; // [rsp+48h] [rbp-1h] BYREF
  int v19; // [rsp+50h] [rbp+7h]
  _QWORD v20[9]; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v22; // [rsp+C0h] [rbp+77h] BYREF
  volatile signed __int32 *v23; // [rsp+C8h] [rbp+7Fh] BYREF

  *(_QWORD *)this = 0LL;
  if ( anonymous_namespace_::IsInternalDevUnlocked() )
  {
    anonymous_namespace_::GetDashboardPackageFamilyName((winrt::hstring *)&v15);
    if ( v15 )
    {
      LODWORD(v22) = 9;
      v20[0] = *(_QWORD *)anonymous_namespace_::GetDashboardExtensionName((winrt::hstring *)&v16, v2, v3, v4);
      winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::FindAll(
        (const struct winrt::param::hstring *)&v14,
        (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v20,
        &v22);
      winrt::hstring::~hstring(&v16);
      v18 = &v14;
      v5 = 0;
      v19 = 0;
      LODWORD(v21) = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 56LL))(v14, &v21);
      if ( v6 < 0 )
      {
        winrt::throw_hresult(v6);
      }
      while ( v5 != (_DWORD)v21 )
      {
        winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>>::operator*(
          (__int64)&v18,
          &v23);
        v7 = winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>::PackageFamilyName(
               (__int64 *)&v23,
               &v17);
        v8 = winrt::operator==((__int64)v7, (__int64 *)&v15);
        winrt::hstring::~hstring(&v17);
        if ( v8 )
        {
          winrt::Windows::Foundation::IUnknown::operator=(this, (winrt::Windows::Foundation::IUnknown *)&v23);
        }
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v23);
        v19 = ++v5;
      }
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v14);
    }
    winrt::hstring::~hstring(&v15);
  }
  v21 = 0LL;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this, &v21) )
  {
    LODWORD(v21) = 8;
    v20[0] = *(_QWORD *)anonymous_namespace_::GetDashboardExtensionName((winrt::hstring *)&v23, v9, v10, v11);
    v12 = winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
            (const struct winrt::param::hstring *)&v22,
            (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v20,
            &v21);
    winrt::Windows::Foundation::IUnknown::operator=(this, v12);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v22);
    winrt::hstring::~hstring(&v23);
  }
  return this;
}
