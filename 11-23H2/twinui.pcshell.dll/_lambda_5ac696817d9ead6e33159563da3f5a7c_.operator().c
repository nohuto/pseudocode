/*
 * XREFs of _lambda_5ac696817d9ead6e33159563da3f5a7c_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_5ac696817d9ead6e33159563da3f5a7c__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Do_call
 * Callees:
 *     ??$DashboardInteracted@Uguid@winrt@@IAEB_NPEBGPEBGAEAY0L@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAX$$QEAUguid@winrt@@$$QEAIAEB_N$$QEAPEBG3AEAY0L@$$CBGAEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DisableWindowHardeningPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CAJXZ
 *     ?StartSwipe@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension@UIDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBUPoint@Foundation@Windows@3@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     std::optional__anonymous_namespace_::DashboardExtensionVersion_::_optional__anonymous_namespace_::DashboardExtensionVersion_
 *     std::optional__anonymous_namespace_::DashboardExtensionVersion_::value
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_5ac696817d9ead6e33159563da3f5a7c_::operator()(__int64 a1, IUnknown **a2)
{
  HRESULT v4; // eax
  __int64 v5; // r8
  const WCHAR *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  int v9; // eax
  HRESULT v10; // eax
  float v11; // xmm1_4
  int v12; // [rsp+28h] [rbp-81h]
  __int64 v13; // [rsp+40h] [rbp-69h] BYREF
  const WCHAR *v14; // [rsp+48h] [rbp-61h] BYREF
  int v15[2]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v16[3]; // [rsp+58h] [rbp-51h] BYREF
  _BYTE v17[64]; // [rsp+70h] [rbp-39h] BYREF
  GUID v18; // [rsp+B0h] [rbp+7h] BYREF
  GUID pguid; // [rsp+C0h] [rbp+17h] BYREF
  _QWORD v20[4]; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v16[1] = (__int64)a2;
  v4 = CoCreateGuid(&pguid);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1237LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  std::wstring::wstring(v20, &Buffer, v5);
  anonymous_namespace_::TryGetAvailableDashboardExtensionVersion((__int64)v17);
  if ( v17[56] )
  {
    v6 = (const WCHAR *)(std::optional__anonymous_namespace_::DashboardExtensionVersion_::value((__int64)v17) + 24);
    if ( *((_QWORD *)v6 + 3) >= 8uLL )
    {
      v6 = *(const WCHAR **)v6;
    }
  }
  else
  {
    v6 = &Buffer;
  }
  v14 = v6;
  v7 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
  {
    v7 = (_QWORD *)*v7;
  }
  *(_QWORD *)v15 = v7;
  v8 = v20;
  if ( v20[3] >= 8uLL )
  {
    v8 = (_QWORD *)v20[0];
  }
  v16[0] = (__int64)v8;
  LODWORD(v13) = 3;
  v18 = pguid;
  DashboardManagerTelemetry::DashboardInteracted<winrt::guid,unsigned int,bool const &,unsigned short const *,unsigned short const *,unsigned short const (&)[11],unsigned short const * &>(
    (__int128 *)&v18,
    (int *)&v13,
    (char *)(a1 + 48),
    v16,
    (__int64 *)v15,
    v12,
    (__int64 *)&v14);
  v9 = winrt::Windows::Internal::Shell::implementation::DashboardManager::DisableWindowHardeningPolicy();
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1244LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v9);
  }
  v10 = CoAllowSetForegroundWindow(*a2, 0LL);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1245LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = (float)*(int *)(a1 + 12);
  *(float *)&v13 = (float)*(int *)(a1 + 8);
  *((float *)&v13 + 1) = v11;
  v18 = pguid;
  winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension>::StartSwipe(
    (__int64 **)a2,
    (__int128 *)&v18,
    &v13);
  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Windows::Foundation::IUnknown *)(*(_QWORD *)a1 + 152LL),
    (winrt::Windows::Foundation::IUnknown *)a2);
  std::optional__anonymous_namespace_::DashboardExtensionVersion_::_optional__anonymous_namespace_::DashboardExtensionVersion_((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v20);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)a2);
}
