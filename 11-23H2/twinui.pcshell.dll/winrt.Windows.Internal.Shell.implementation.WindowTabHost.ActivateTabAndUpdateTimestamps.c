/*
 * XREFs of ?ActivateTabAndUpdateTimestamps@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA?AUWindowTabView@3UI@456@_KAEBU738456@@Z
 * Callers:
 *     ?OnActiveTabChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabDataModel@3UI@456@AEBUWindowTabDataModelActiveTabChangedEventArgs@38456@@Z
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@_KUWindowData@implementation@Shell@Internal@Windows@winrt@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@8@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@1@AEB_K@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAA_NXZ
 *     ?ActivateTab@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_N_KUguid@6@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?at@?$unordered_map@_KUWindowData@implementation@Shell@Internal@Windows@winrt@@U?$hash@_K@std@@U?$equal_to@_K@8@V?$allocator@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@8@@std@@QEAAAEAUWindowData@implementation@Shell@Internal@Windows@winrt@@AEB_K@Z
 *     ?GetTabProxyWindowHwnd@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAPEAUHWND__@@Uguid@6@@Z
 *     ?GetTabProxyWindowOwnerWindow@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAPEAUHWND__@@Uguid@6@@Z
 *     ?HideTabProxyWindowFromAltTab@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAXUguid@6@_N@Z
 *     ?Id@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SyncAllAppWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_KXZ
 *     ?SyncWindowTabDataModel@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_K_K@Z
 *     ?TabProxyWindowExists@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA_NUguid@6@@Z
 *     ?UpdateActivationTimestamps@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXPEAUHWND__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Foundation::IUnknown *__fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::ActivateTabAndUpdateTimestamps(
        RTL_SRWLOCK *a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 a3,
        void (__fastcall ****a4)(_QWORD, __int64 *, __int64 *))
{
  RTL_SRWLOCK *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  RTL_SRWLOCK *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  char IsEnabled; // al
  HWND TabProxyWindowOwnerWindow; // rbx
  _QWORD *Ptr; // rdi
  _QWORD *i; // rbx
  HWND TabProxyWindowHwnd; // rax
  __int128 v22; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v23[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v24; // [rsp+50h] [rbp-28h] BYREF

  *(_QWORD *)&v22 = a2;
  v23[0] = a3;
  v8 = a1 + 77;
  AcquireSRWLockExclusive(a1 + 77);
  v23[2] = v8;
  if ( (PVOID)*std::_Hash<std::_Umap_traits<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,winrt::Windows::Internal::Shell::implementation::WindowData>>,0>>::find<void>(
                 &a1[78].Ptr,
                 &v22,
                 v23) == a1[79].Ptr
    || (*(_QWORD *)&v22 = 0LL, winrt::Windows::Foundation::operator==(a4, &v22)) )
  {
    *(_QWORD *)a2 = 0LL;
    goto LABEL_18;
  }
  winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::Id(
    a4,
    &v24);
  v22 = v24;
  if ( winrt::Windows::Internal::Shell::implementation::WindowTabHost::ActivateTab((__int64 *)a1, a3, &v22) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
           v9,
           v10,
           v11) )
    {
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncAllAppWindows((winrt::Windows::Internal::Shell::implementation::WindowTabHost *)a1);
    }
    else
    {
      Ptr = a1[79].Ptr;
      for ( i = (_QWORD *)*Ptr; i != Ptr; i = (_QWORD *)*i )
      {
        winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncWindowTabDataModel(
          (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)a1,
          i[2]);
      }
    }
  }
  v12 = (RTL_SRWLOCK *)std::unordered_map<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData>::at(
                         (__int64)&a1[78],
                         (const unsigned __int8 *)v23);
  v22 = v24;
  if ( winrt::Windows::Internal::Shell::implementation::WindowData::TabProxyWindowExists(v12, &v22) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
                  v13,
                  v14,
                  v15);
    v22 = v24;
    if ( IsEnabled )
    {
      TabProxyWindowOwnerWindow = (HWND)winrt::Windows::Internal::Shell::implementation::WindowData::GetTabProxyWindowOwnerWindow(
                                          v12,
                                          &v22);
      if ( TabProxyWindowOwnerWindow != GetForegroundWindow() )
      {
LABEL_16:
        v22 = v24;
        winrt::Windows::Internal::Shell::implementation::WindowData::HideTabProxyWindowFromAltTab(v12, &v22);
        goto LABEL_17;
      }
    }
    else
    {
      TabProxyWindowOwnerWindow = (HWND)winrt::Windows::Internal::Shell::implementation::WindowData::GetTabProxyWindowOwnerWindow(
                                          v12,
                                          &v22);
    }
    v22 = v24;
    TabProxyWindowHwnd = (HWND)winrt::Windows::Internal::Shell::implementation::WindowData::GetTabProxyWindowHwnd(
                                 v12,
                                 &v22);
    winrt::Windows::Internal::Shell::implementation::WindowTabHost::UpdateActivationTimestamps(
      (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)a1,
      TabProxyWindowHwnd,
      TabProxyWindowOwnerWindow);
    goto LABEL_16;
  }
LABEL_17:
  *(_QWORD *)a2 = *a4;
  winrt::Windows::Foundation::IUnknown::add_ref(a2);
LABEL_18:
  if ( v8 )
  {
    ReleaseSRWLockExclusive(v8);
  }
  return a2;
}
