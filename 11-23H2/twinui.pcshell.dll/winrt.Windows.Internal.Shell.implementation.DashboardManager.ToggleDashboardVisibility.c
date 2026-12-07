/*
 * XREFs of ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 * Callers:
 *     ?OnMessage@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJI_K_J@Z
 * Callees:
 *     ??$convert@$00U_GUID@@@guid@winrt@@CA?AU01@AEBU_GUID@@@Z
 *     ??$DashboardInteracted@AEAU_GUID@@IAEA_NPEBGPEBGAEAY0BK@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAXAEAU_GUID@@$$QEAIAEA_N$$QEAPEBG3AEAY0BK@$$CBGAEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?IsDashboardVisible@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?ToggleDashboardVisibilityAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@Uguid@6@W4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryGetDashboardPackageName
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibility(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *a1,
        __int64 a2,
        __int64 a3)
{
  __int128 *v3; // rsi
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v4; // rdi
  HRESULT v5; // eax
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  __int64 v10; // r8
  int *v11; // r9
  __int64 *DashboardAppExtension; // rax
  void **DashboardPackageName_0; // rax
  const WCHAR *v14; // rax
  __int128 *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // r9
  __int64 v18; // r8
  int v19; // [rsp+28h] [rbp-120h]
  char v20[16]; // [rsp+40h] [rbp-108h] BYREF
  __int64 v21[2]; // [rsp+50h] [rbp-F8h] BYREF
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v22; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v23; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v24[24]; // [rsp+80h] [rbp-C8h] BYREF
  _QWORD v25[4]; // [rsp+98h] [rbp-B0h] BYREF
  char v26; // [rsp+B8h] [rbp-90h]
  _OWORD v27[2]; // [rsp+C0h] [rbp-88h] BYREF
  __int128 v28; // [rsp+E0h] [rbp-68h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-58h]
  GUID v30; // [rsp+100h] [rbp-48h] BYREF
  _QWORD v31[4]; // [rsp+110h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v3 = (__int128 *)a3;
  v4 = a1;
  v22 = a1;
  v21[0] = a3;
  v5 = CoCreateGuid(&v30);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1766LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v5);
  }
  try
  {
    v20[0] = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardVisible(v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x6ED,
      (unsigned int)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      v6);
    v4 = v22;
    v3 = (__int128 *)v21[0];
  }
  std::wstring::wstring(v31, &Buffer, v18);
  *(_QWORD *)&v28 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl,
         v7,
         v8,
         v9) )
  {
    DashboardAppExtension = (__int64 *)winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                                         (RTL_SRWLOCK *)v4,
                                         (winrt::Windows::Foundation::IUnknown *)v21,
                                         v10,
                                         v11);
    DashboardPackageName_0 = anonymous_namespace_::TryGetDashboardPackageName_0((void **)v27, DashboardAppExtension);
    std::wstring::operator=(&v28, (__int64)DashboardPackageName_0);
    wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v27);
  }
  else
  {
    anonymous_namespace_::TryGetDashboardPackageName(&v28);
  }
  anonymous_namespace_::TryGetAvailableDashboardExtensionVersion((__int64)v24);
  if ( v26 )
  {
    v14 = (const WCHAR *)v25;
    if ( v25[3] >= 8uLL )
    {
      v14 = (const WCHAR *)v25[0];
    }
  }
  else
  {
    v14 = &Buffer;
  }
  v21[0] = (__int64)v14;
  v15 = &v28;
  if ( si128.m128i_i64[1] >= 8uLL )
  {
    v15 = (__int128 *)v28;
  }
  *(_QWORD *)&v23 = v15;
  v16 = v31;
  if ( v31[3] >= 8uLL )
  {
    v16 = (_QWORD *)v31[0];
  }
  *(_QWORD *)&v27[0] = v16;
  LODWORD(v22) = 1;
  DashboardManagerTelemetry::DashboardInteracted<_GUID &,unsigned int,bool &,unsigned short const *,unsigned short const *,unsigned short const (&)[26],unsigned short const * &>(
    (__int128 *)&v30,
    (int *)&v22,
    v20,
    (__int64 *)v27,
    (__int64 *)&v23,
    v19,
    v21);
  winrt::guid::convert<1,_GUID>((__int64)v27, (int *)&v30);
  v23 = *v3;
  winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync(
    (__int64)v4,
    v20,
    v27,
    v17,
    &v23);
  if ( v26 )
  {
    anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion((__int64)v24);
  }
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)&v28);
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v31);
}
