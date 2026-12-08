/*
 * XREFs of ?UpdateTabsForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAX_K@Z
 * Callers:
 *     ?FindExistingWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?UpdateTabsForWindow@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAH_K@Z
 * Callees:
 *     ??$?RUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UWindowTabsChangedEventArgs@2UI@345@@?$event@U?$TypedEventHandler@UIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@UWindowTabsChangedEventArgs@23456@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUWindowTabHost@implementation@Shell@Internal@Windows@1@AEBUWindowTabsChangedEventArgs@4UI@561@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Try_emplace@AEB_KAEAU?$com_ptr@UTabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAUWindowTabDataModel@Shell@UI@Internal@Windows@2@AEAUevent_token@2@AEAU82@@?$_Hash@V?$_Umap_traits@_KUWindowData@implementation@Shell@Internal@Windows@winrt@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@8@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@PEAX@std@@_N@1@AEB_KAEAU?$com_ptr@UTabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAUWindowTabDataModel@Shell@UI@Internal@Windows@4@AEAUevent_token@4@3@Z
 *     ??$call@AEAV_lambda_7591f65f5143d61a379239d524023c94_@@@?$factory_cache_entry@UWindowTabDataModel@Shell@UI@Internal@Windows@winrt@@UIWindowTabDataModelStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_7591f65f5143d61a379239d524023c94_@@@Z
 *     ??$call@AEAV_lambda_e608e5034e30ee0eacecb96a86560567_@@@?$factory_cache_entry@UWindowTabsChangedEventArgs@Shell@UI@Internal@Windows@winrt@@UIWindowTabsChangedEventArgsFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_e608e5034e30ee0eacecb96a86560567_@@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@_KUWindowData@implementation@Shell@Internal@Windows@winrt@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@8@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@1@AEB_K@Z
 *     ??$wait_get@U?$IAsyncOperation@UWindowTabDataModel@Shell@UI@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UWindowTabDataModel@Shell@UI@Internal@Windows@winrt@@@Foundation@Windows@1@@Z
 *     ??R_lambda_7591f65f5143d61a379239d524023c94_@@QEBA@AEBUIWindowTabDataModelStatics@Shell@UI@Internal@Windows@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAA_NXZ
 *     ?at@?$unordered_map@_KUWindowData@implementation@Shell@Internal@Windows@winrt@@U?$hash@_K@std@@U?$equal_to@_K@8@V?$allocator@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@8@@std@@QEAAAEAUWindowData@implementation@Shell@Internal@Windows@winrt@@AEB_K@Z
 *     ?CreateInstance@?$consume_Windows_Internal_UI_Shell_IWindowTabsChangedEventArgsFactory@UIWindowTabsChangedEventArgsFactory@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetPendingTabChanges@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAXAEAV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@0@Z
 *     ?IsHwndFromValidPublisher@@YA_NPEAUHWND__@@@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowTabView@Shell@UI@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowTabView@Shell@UI@Internal@45@@impl@winrt@@QEBA@XZ
 *     ?SyncGlobalTabOrder@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAX_KAEBV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@1@Z
 *     ?SyncWindowTabDataModel@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA_KW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 *     ?SyncWindowTabDataModel@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_K_K@Z
 *     ?Tabs@?$consume_Windows_Internal_UI_Shell_IWindowTabDataModel@UIWindowTabDataModel@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=12
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::UpdateTabsForWindow(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this,
        unsigned __int64 a2)
{
  RTL_SRWLOCK *v3; // rdi
  __int64 *v4; // rax
  __int64 v5; // rdx
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 *v11; // rcx
  bool v12; // r14
  signed int v13; // eax
  signed int v14; // eax
  char IsEnabled; // al
  void (__fastcall ***v16)(_QWORD, __int64 *, __int64 *); // rcx
  RTL_SRWLOCK *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  int *v20; // r9
  __int64 v21; // rax
  __int64 v22; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp-C0h] BYREF
  unsigned __int64 *v28; // [rsp+70h] [rbp-B8h] BYREF
  _QWORD v29[2]; // [rsp+78h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+98h] [rbp-90h]
  __int128 v32; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-78h]
  _QWORD v34[4]; // [rsp+B8h] [rbp-70h] BYREF
  _BYTE v35[80]; // [rsp+D8h] [rbp-50h] BYREF
  int v36; // [rsp+130h] [rbp+8h] BYREF
  unsigned __int64 v37; // [rsp+138h] [rbp+10h] BYREF
  RTL_SRWLOCK v38; // [rsp+140h] [rbp+18h] BYREF
  __int64 v39; // [rsp+148h] [rbp+20h] BYREF

  v37 = a2;
  v3 = (RTL_SRWLOCK *)((char *)this + 616);
  AcquireSRWLockShared((PSRWLOCK)this + 77);
  v4 = std::_Hash<std::_Umap_traits<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,winrt::Windows::Internal::Shell::implementation::WindowData>>,0>>::find<void>(
         (_QWORD *)this + 78,
         v34,
         &v37);
  v9 = *((_QWORD *)this + 79);
  v10 = *v4;
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  if ( v10 != v9 || !*((_BYTE *)this + 873) )
  {
    goto LABEL_4;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
                v5,
                v7,
                v8);
  if ( !IsEnabled && !IsHwndFromValidPublisher((HWND)(int)v37) )
  {
    return;
  }
  v32 = 0LL;
  v33 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v23 = 0LL;
  v36 = v37;
  v29[0] = &v36;
  v29[1] = &v23;
  v34[1] = &qword_18098E5B8;
  _InterlockedIncrement64(&qword_18098E5B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::UI::Shell::WindowTabDataModel,winrt::Windows::Internal::UI::Shell::IWindowTabDataModelStatics> )
  {
    _lambda_7591f65f5143d61a379239d524023c94_::operator()(
      (__int64)v29,
      &v39,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::UI::Shell::WindowTabDataModel,winrt::Windows::Internal::UI::Shell::IWindowTabDataModelStatics>);
    _InterlockedDecrement64(&qword_18098E5B8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E5B8);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::UI::Shell::WindowTabDataModel,winrt::Windows::Internal::UI::Shell::IWindowTabDataModelStatics>::call<_lambda_7591f65f5143d61a379239d524023c94_ &>(
      v16,
      &v39,
      (__int64)v29);
  }
  winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::UI::Shell::WindowTabDataModel>>(
    &v38,
    &v39);
  if ( v39 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v39);
  }
  if ( v23 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v23);
  }
  v11 = winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabDataModel<winrt::Windows::Internal::UI::Shell::IWindowTabDataModel>::Tabs(
          &v38,
          &v24);
  v12 = (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::UI::Shell::WindowTabView>,winrt::Windows::Internal::UI::Shell::WindowTabView>::Size(v11) == 0;
  if ( v24 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v24);
  }
  if ( !v12 )
  {
    AcquireSRWLockExclusive(v3);
    v34[2] = v3;
    v26 = 0LL;
    v13 = (*(__int64 (__fastcall **)(PVOID, _QWORD, __int64 *))(*(_QWORD *)v38.Ptr + 120LL))(
            v38.Ptr,
            *((_QWORD *)this + 107),
            &v26);
    if ( v13 < 0 )
    {
      winrt::throw_hresult(v13);
    }
    v25 = 0LL;
    v14 = (*(__int64 (__fastcall **)(PVOID, _QWORD, __int64 *))(*(_QWORD *)v38.Ptr + 104LL))(
            v38.Ptr,
            *((_QWORD *)this + 108),
            &v25);
    if ( v14 < 0 )
    {
      winrt::throw_hresult(v14);
    }
    std::_Hash<std::_Umap_traits<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,winrt::Windows::Internal::Shell::implementation::WindowData>>,0>>::_Try_emplace<unsigned __int64 const &,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory> &,winrt::Windows::Internal::UI::Shell::WindowTabDataModel &,winrt::event_token &,winrt::event_token &>(
      (float *)this + 156,
      (__int64)v35,
      (unsigned __int8 *)&v37,
      (__int64)this + 136,
      (__int64)&v38,
      (__int64)&v26,
      (__int64)&v25);
    v17 = (RTL_SRWLOCK *)std::unordered_map<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData>::at(
                           (__int64)this + 624,
                           (const unsigned __int8 *)&v37);
    winrt::Windows::Internal::Shell::implementation::WindowData::GetPendingTabChanges(v17, (__int64)&v32, (__int64)&v30);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
           v18,
           v19,
           v20) )
    {
      v21 = std::unordered_map<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData>::at(
              (__int64)this + 624,
              (const unsigned __int8 *)&v37);
      winrt::Windows::Internal::Shell::implementation::WindowData::SyncWindowTabDataModel(
        v21,
        *((_DWORD *)this + 198),
        1uLL);
    }
    else
    {
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncWindowTabDataModel(this, v37);
    }
    if ( v3 )
    {
      ReleaseSRWLockExclusive(v3);
    }
    winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncGlobalTabOrder(
      (RTL_SRWLOCK *)this,
      v37,
      (__int64 *)&v32,
      &v30);
    if ( v38.Ptr )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v38);
    }
    if ( (_QWORD)v30 )
    {
      std::_Deallocate<16,0>((void *)v30, (v31 - v30) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    v6 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v32;
    if ( (_QWORD)v32 )
    {
      std::_Deallocate<16,0>((void *)v32, (v33 - v32) & 0xFFFFFFFFFFFFFFF0uLL);
    }
LABEL_4:
    v27 = v37;
    v28 = &v27;
    v34[3] = &qword_18098E5D8;
    _InterlockedIncrement64(&qword_18098E5D8);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::UI::Shell::WindowTabsChangedEventArgs,winrt::Windows::Internal::UI::Shell::IWindowTabsChangedEventArgsFactory> )
    {
      winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabsChangedEventArgsFactory<winrt::Windows::Internal::UI::Shell::IWindowTabsChangedEventArgsFactory>::CreateInstance(
        &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::UI::Shell::WindowTabsChangedEventArgs,winrt::Windows::Internal::UI::Shell::IWindowTabsChangedEventArgsFactory>,
        &v22,
        v27);
      _InterlockedDecrement64(&qword_18098E5D8);
    }
    else
    {
      _InterlockedDecrement64(&qword_18098E5D8);
      winrt::impl::factory_cache_entry<winrt::Windows::Internal::UI::Shell::WindowTabsChangedEventArgs,winrt::Windows::Internal::UI::Shell::IWindowTabsChangedEventArgsFactory>::call<_lambda_e608e5034e30ee0eacecb96a86560567_ &>(
        v6,
        &v22,
        (__int64 **)&v28);
    }
    winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Shell::IWindowTabExtension,winrt::Windows::Internal::UI::Shell::WindowTabsChangedEventArgs>>::operator()<winrt::Windows::Internal::Shell::implementation::WindowTabHost,winrt::Windows::Internal::UI::Shell::WindowTabsChangedEventArgs>(
      (RTL_SRWLOCK *)this + 101,
      (__int64)this,
      &v22);
    if ( v22 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
    }
    return;
  }
  if ( v38.Ptr )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v38);
  }
}
