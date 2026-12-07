/*
 * XREFs of ?unsubscribe_from_services@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??4?$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?get@?$static_lazy@VCAppBackupListenerLogging@@@details@wil@@QEAAPEAVCAppBackupListenerLogging@@P6AXXZ@Z
 *     ?get@?$weak_ref@UIPackageCatalog@ApplicationModel@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?get@?$weak_ref@UITile@StartScreen@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ
 *     ?get@?$weak_ref@UITileCollection@StartScreen@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUfolder_change_reader_state@details@wil@@P6AXPEAU123@@Z$1?delete_folder_change_reader_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUfolder_change_reader_state@23@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z
 *     ?revoke_impl@?$event_revoker@UIPackageCatalog@ApplicationModel@Windows@winrt@@$MP8type@?$abi@UIPackageCatalog@ApplicationModel@Windows@winrt@@X@impl@4@EAAHUevent_token@4@@_E1??_95674@$BEI@AA@impl@winrt@@AEAAXUIPackageCatalog@ApplicationModel@Windows@3@@Z
 *     ?revoke_impl@?$event_revoker@UIPackageCatalog@ApplicationModel@Windows@winrt@@$MP8type@?$abi@UIPackageCatalog@ApplicationModel@Windows@winrt@@X@impl@4@EAAHUevent_token@4@@_E1??_95674@$BFI@AA@impl@winrt@@AEAAXUIPackageCatalog@ApplicationModel@Windows@3@@Z
 *     ?revoke_impl@?$event_revoker@UIPackageCatalog@ApplicationModel@Windows@winrt@@$MP8type@?$abi@UIPackageCatalog@ApplicationModel@Windows@winrt@@X@impl@4@EAAHUevent_token@4@@_E1??_95674@$BGI@AA@impl@winrt@@AEAAXUIPackageCatalog@ApplicationModel@Windows@3@@Z
 *     ?revoke_impl@?$event_revoker@UITile@StartScreen@UI@WindowsUdk@winrt@@$MP8type@?$abi@UITile@StartScreen@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BOA@AA@impl@winrt@@AEAAXUITile@StartScreen@UI@WindowsUdk@3@@Z
 *     ?revoke_impl@?$event_revoker@UITileCollection@StartScreen@UI@WindowsUdk@winrt@@$MP8type@?$abi@UITileCollection@StartScreen@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@AEAAXUITileCollection@StartScreen@UI@WindowsUdk@3@@Z
 *     ?revoke_impl@?$event_revoker@UITileCollection@StartScreen@UI@WindowsUdk@winrt@@$MP8type@?$abi@UITileCollection@StartScreen@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BFI@AA@impl@winrt@@AEAAXUITileCollection@StartScreen@UI@WindowsUdk@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::unsubscribe_from_services(
        winrt::Windows::Internal::Shell::implementation::AppBackupListener *this,
        struct IServiceProvider *a2)
{
  __int64 *v2; // r14
  char *v3; // rdi
  __int64 v5; // rbx
  __int64 *v6; // rax
  __int64 v7; // rdi
  __int64 *v8; // rax
  __int64 v9; // rdi
  __int64 *v10; // rax
  __int64 v11; // rdi
  __int64 *v12; // rax
  __int64 v13; // rdi
  __int64 *v14; // rax
  __int64 *j; // rdi
  wil::details::registry_watcher_state **i; // rbx
  unsigned int v17; // eax
  __int64 v18; // rcx
  _DWORD *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 *v23; // rax
  __int64 v24; // [rsp+60h] [rbp+30h] BYREF
  __int64 v25; // [rsp+70h] [rbp+40h] BYREF
  __int64 v26; // [rsp+78h] [rbp+48h] BYREF

  v3 = (char *)this + 104;
  v25 = *((_QWORD *)this + 13);
  v5 = v25;
  v24 = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 13, &v24);
  v6 = winrt::weak_ref<winrt::Windows::ApplicationModel::IPackageCatalog>::get(&v25, &v26);
  _revoke_impl___event_revoker_UIPackageCatalog_ApplicationModel_Windows_winrt___MP8type___abi_UIPackageCatalog_ApplicationModel_Windows_winrt__X_impl_4_EAAHUevent_token_4___E1___95674__BEI_AA_impl_winrt__AEAAXUIPackageCatalog_ApplicationModel_Windows_3__Z(
    (__int64)v3,
    v6);
  if ( v5 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v25);
  }
  if ( v24 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
  }
  v24 = 0LL;
  v25 = *((_QWORD *)this + 15);
  v7 = v25;
  *((_QWORD *)this + 15) = 0LL;
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 15, &v24);
  v8 = winrt::weak_ref<winrt::Windows::ApplicationModel::IPackageCatalog>::get(&v25, &v26);
  _revoke_impl___event_revoker_UIPackageCatalog_ApplicationModel_Windows_winrt___MP8type___abi_UIPackageCatalog_ApplicationModel_Windows_winrt__X_impl_4_EAAHUevent_token_4___E1___95674__BFI_AA_impl_winrt__AEAAXUIPackageCatalog_ApplicationModel_Windows_3__Z(
    (__int64)this + 120,
    v8);
  if ( v7 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v25);
  }
  if ( v24 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
  }
  v24 = 0LL;
  v25 = *((_QWORD *)this + 17);
  v9 = v25;
  *((_QWORD *)this + 17) = 0LL;
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 17, &v24);
  v10 = winrt::weak_ref<winrt::Windows::ApplicationModel::IPackageCatalog>::get(&v25, &v26);
  _revoke_impl___event_revoker_UIPackageCatalog_ApplicationModel_Windows_winrt___MP8type___abi_UIPackageCatalog_ApplicationModel_Windows_winrt__X_impl_4_EAAHUevent_token_4___E1___95674__BGI_AA_impl_winrt__AEAAXUIPackageCatalog_ApplicationModel_Windows_3__Z(
    (__int64)this + 136,
    v10);
  if ( v9 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v25);
  }
  if ( v24 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
  }
  v24 = 0LL;
  v25 = *((_QWORD *)this + 20);
  v11 = v25;
  *((_QWORD *)this + 20) = 0LL;
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 20, &v24);
  v12 = winrt::weak_ref<winrt::WindowsUdk::UI::StartScreen::ITileCollection>::get(&v25, &v26);
  _revoke_impl___event_revoker_UITileCollection_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UITileCollection_StartScreen_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__AEAAXUITileCollection_StartScreen_UI_WindowsUdk_3__Z(
    (__int64)this + 160,
    v12);
  if ( v11 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v25);
  }
  if ( v24 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
  }
  v24 = 0LL;
  v25 = *((_QWORD *)this + 22);
  v13 = v25;
  *((_QWORD *)this + 22) = 0LL;
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 22, &v24);
  v14 = winrt::weak_ref<winrt::WindowsUdk::UI::StartScreen::ITileCollection>::get(&v25, &v26);
  _revoke_impl___event_revoker_UITileCollection_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UITileCollection_StartScreen_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BFI_AA_impl_winrt__AEAAXUITileCollection_StartScreen_UI_WindowsUdk_3__Z(
    (__int64)this + 176,
    v14);
  if ( v13 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v25);
  }
  if ( v24 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
  }
  v24 = 0LL;
  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Windows::Internal::Shell::implementation::AppBackupListener *)((char *)this + 96),
    (winrt::Windows::Foundation::IUnknown *)&v24);
  if ( v24 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v24);
  }
  j = (__int64 *)*((_QWORD *)this + 28);
  for ( i = (wil::details::registry_watcher_state **)*((_QWORD *)this + 27);
        i != (wil::details::registry_watcher_state **)j;
        ++i )
  {
    if ( *i )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
        i,
        0LL);
    }
  }
  v17 = _Mtx_lock((winrt::Windows::Internal::Shell::implementation::AppBackupListener *)((char *)this + 320));
  if ( v17 )
  {
    std::_Throw_C_error(v17);
    __debugbreak();
    goto LABEL_36;
  }
  v2 = (__int64 *)*((_QWORD *)this + 25);
  for ( j = (__int64 *)*((_QWORD *)this + 24); j != v2; j += 2 )
  {
LABEL_36:
    v22 = *j;
    if ( *j )
    {
      v24 = 0LL;
      *j = 0LL;
      v25 = v22;
      winrt::com_ptr<winrt::impl::IWeakReference>::operator=(j, &v24);
      v23 = winrt::weak_ref<winrt::WindowsUdk::UI::StartScreen::ITile>::get(&v25, &v26);
      _revoke_impl___event_revoker_UITile_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UITile_StartScreen_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BOA_AA_impl_winrt__AEAAXUITile_StartScreen_UI_WindowsUdk_3__Z(
        (__int64)j,
        v23);
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v25);
      if ( v24 )
      {
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
      }
    }
  }
  _Mtx_unlock((winrt::Windows::Internal::Shell::implementation::AppBackupListener *)((char *)this + 320));
  wil::details::unique_storage<wil::details::resource_policy<wil::details::folder_change_reader_state *,void (*)(wil::details::folder_change_reader_state *),&void wil::details::delete_folder_change_reader_state(wil::details::folder_change_reader_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::folder_change_reader_state *,wil::details::folder_change_reader_state *,0,std::nullptr_t>>::reset(
    (wil::details::folder_change_reader_state **)this + 50,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
    (wil::details::registry_watcher_state **)this + 30,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
    (wil::details::registry_watcher_state **)this + 31,
    0LL);
  v19 = (_DWORD *)wil::details::static_lazy<CAppBackupListenerLogging>::get(
                    v18,
                    (void (__cdecl *)())_lambda_f0e7b1f4516883ab4fcec3efade13bff_::_lambda_invoker_cdecl_)[1];
  if ( *v19 > 5u )
  {
    if ( tlgKeywordOn((__int64)v19, 0x400000000000LL) )
    {
      v24 = 0x1000000LL;
      v25 = (__int64)L"Stopping AppBackupListener.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
        v20,
        (unsigned __int8 *)dword_18087B9F4,
        0LL,
        v21,
        (const WCHAR **)&v25,
        (__int64)&v24);
    }
  }
}
