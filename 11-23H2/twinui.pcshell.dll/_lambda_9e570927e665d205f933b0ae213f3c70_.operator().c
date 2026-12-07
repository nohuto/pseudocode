/*
 * XREFs of _lambda_9e570927e665d205f933b0ae213f3c70_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9e570927e665d205f933b0ae213f3c70___::Run
 * Callees:
 *     ??$try_get_value@I@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@I@std@@PEBG0K@Z
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??1UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ??D?$fast_iterator@U?$IVectorView@UWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUWebSearchProvider@Shell@UI@WindowsUdk@2@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AppId@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?FindAll@WebSearchProvider@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SetIsIndividualWebSearchProviderEnabled@SearchSettingsHelper@SearchSettings@@SAJQEBG_N@Z
 *     ?Stop@UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate@SearchAppExperienceManagerTelemetry@@QEAAX_N000@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
void __fastcall lambda_9e570927e665d205f933b0ae213f3c70_::operator()(__int64 a1)
{
  __int64 v1; // r14
  char v2; // di
  char v3; // bl
  int v4; // esi
  signed int v5; // eax
  winrt::hstring *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  winrt::hstring *v9; // rax
  const WCHAR *v10; // rax
  char v11; // dl
  const char *v12; // r9
  int v13; // eax
  wil::reg::reg_view_details *lpData; // [rsp+20h] [rbp-1F8h]
  char v15; // [rsp+30h] [rbp-1E8h]
  char v16; // [rsp+31h] [rbp-1E7h]
  __int64 Data; // [rsp+38h] [rbp-1E0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-1D8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-1D0h] BYREF
  int v20[2]; // [rsp+50h] [rbp-1C8h] BYREF
  int v21; // [rsp+58h] [rbp-1C0h]
  volatile signed __int32 *v22; // [rsp+60h] [rbp-1B8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-1B0h]
  _OWORD v24[3]; // [rsp+70h] [rbp-1A8h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-178h]
  int v26; // [rsp+A8h] [rbp-170h]
  __int64 v27; // [rsp+B0h] [rbp-168h]
  volatile signed __int32 *v28[6]; // [rsp+C0h] [rbp-158h] BYREF
  _DWORD *v29; // [rsp+F0h] [rbp-128h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v1 = a1;
  v23 = a1;
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v28,
    a1);
  v28[0] = (volatile signed __int32 *)&SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::`vftable';
  if ( *v29 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v24,
      (struct wil::details::IFailureCallback *)v28,
      (const struct wil::details::StoredCallContextInfo *)(v29 + 10));
  }
  else
  {
    memset(v24, 0, sizeof(v24));
    v25 = 0LL;
    v26 = 0;
    v27 = 0LL;
  }
  try
  {
    v2 = 0;
    v15 = 0;
    v3 = 0;
    v16 = 0;
    winrt::WindowsUdk::UI::Shell::WebSearchProvider::FindAll(&v19);
    *(_QWORD *)v20 = &v19;
    v4 = 0;
    v21 = 0;
    LODWORD(Data) = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 56LL))(v19, &Data);
    if ( v5 < 0 )
    {
      winrt::throw_hresult(v5);
    }
    while ( v4 != (_DWORD)Data )
    {
      winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::WebSearchProvider>>::operator*(
        (__int64 **)v20,
        (winrt *)&v18);
      if ( winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided(&v18) )
      {
        v2 = 1;
        v15 = 1;
        v6 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::AppId(
                                 &v18,
                                 &v22);
        winrt::hstring::c_str(v6);
        Data = -2147483647LL;
        LODWORD(lpData) = wil::reg::reg_view_details::get_value_flags_from_value_type((wil::reg::reg_view_details *)4);
        wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
          (__int64)&Data,
          (__int64)v20,
          v7,
          v8,
          lpData);
        winrt::hstring::~hstring(&v22);
        v3 = v20[1];
        v16 = v20[1];
        if ( !LOBYTE(v20[1]) )
        {
          v9 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::AppId(
                                   &v18,
                                   v20);
          v10 = winrt::hstring::c_str(v9);
          SearchSettings::SearchSettingsHelper::SetIsIndividualWebSearchProviderEnabled(v10, v11);
          winrt::hstring::~hstring((volatile signed __int32 **)v20);
        }
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v18);
        break;
      }
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v18);
      v21 = ++v4;
    }
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v19);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xE8D,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      v12);
    v2 = v15;
    v3 = v16;
    v1 = v23;
  }
  LODWORD(Data) = 1;
  v13 = RegSetKeyValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings",
          L"HasSetWebSearchEnabledStateOnUpdate",
          4u,
          &Data,
          4u);
  if ( v13 > 0 )
  {
    v13 = (unsigned __int16)v13 | 0x80070000;
  }
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3725LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
  }
  SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::Stop(
    (SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate *)v28,
    *(_BYTE *)(v1 + 320),
    *(_BYTE *)(v1 + 321),
    v2,
    v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v24);
  SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::~UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate(v28);
}
