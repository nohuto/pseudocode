/*
 * XREFs of ?subscribe_to_services@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@P8012345@EAAXAEBUITileStore@Tiles@345@AEBUITileStoreChangedEventArgs@7345@@Z@?$TypedEventHandler@UTileStore@Tiles@Internal@Windows@winrt@@UTileStoreChangedEventArgs@2345@@Foundation@Windows@winrt@@QEAA@PEAUWindowTabHost@implementation@Shell@Internal@23@P8456723@EAAXAEBUITileStore@Tiles@723@AEBUITileStoreChangedEventArgs@9723@@Z@Z
 *     ??$call@AEAV_lambda_56da5598f90a70830cdcd2deb45a78f6_@@@?$factory_cache_entry@UWindowTabBroker@Shell@UI@Internal@Windows@winrt@@UIWindowTabBrokerStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_56da5598f90a70830cdcd2deb45a78f6_@@@Z
 *     ??$call@AEAV_lambda_6df14372073018d27f98c8bc6eefd2b7_@@@?$factory_cache_entry@UTileStore@Tiles@Internal@Windows@winrt@@UITileStoreFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6df14372073018d27f98c8bc6eefd2b7_@@@Z
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@Z
 *     ??$Register@UIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@SmartCookie@@QEAAJPEAUIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@Z
 *     ??$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@SmartCookie@@QEAAJPEAUIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?Create@?$consume_Windows_Internal_Tiles_ITileStoreFactory@UITileStoreFactory@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@System@Windows@3@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::subscribe_to_services(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this,
        struct IServiceProvider *a2,
        void (__fastcall ***a3)(_QWORD, __int64 *, __int64 *))
{
  winrt::Windows::Internal::Shell::implementation::WindowTabHost *v4; // rdi
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // r15
  __int64 *v6; // r14
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  int v10; // eax
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // r15
  int v12; // eax
  HRESULT (__cdecl *v13)(IServiceProvider *, const GUID *const, const IID *const, void **); // r15
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r8
  int v17; // eax
  _QWORD *v18; // rax
  signed int v19; // eax
  HRESULT (__cdecl *v20)(IServiceProvider *, const GUID *const, const IID *const, void **); // r15
  __int64 *v21; // r14
  __int64 v22; // rcx
  int v23; // eax
  HRESULT (__cdecl *v24)(IServiceProvider *, const GUID *const, const IID *const, void **); // r15
  __int64 v25; // rcx
  int v26; // [rsp+20h] [rbp-78h]
  __int64 v27; // [rsp+30h] [rbp-68h] BYREF
  __int64 v28; // [rsp+38h] [rbp-60h] BYREF
  __int64 v29; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v30[3]; // [rsp+48h] [rbp-50h] BYREF
  __m128d v31; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v33; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v34; // [rsp+B8h] [rbp+20h] BYREF

  v4 = this;
  v30[1] = this;
  if ( !*((_DWORD *)this + 62) )
  {
    QueryService = a2->lpVtbl->QueryService;
    v6 = (__int64 *)((char *)this + 112);
    v7 = *((_QWORD *)this + 14);
    *v6 = 0LL;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64, struct IServiceProvider *, _QWORD))(*(_QWORD *)v7 + 16LL))(v7, a2, a3);
    }
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))QueryService)(
           a2,
           &unk_1808153E0,
           &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
           v6);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        36LL,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
        (const char *)(unsigned int)v8,
        v26);
    }
    v26 = (_DWORD)v4 - 48;
    v10 = SmartCookie::Register<IImmersiveSettingsCache,long (IImmersiveSettingsCache::*)(IImmersiveSettingsCacheNotification *,unsigned long *),long (IImmersiveSettingsCache::*)(unsigned long),winrt::Windows::Internal::Shell::implementation::WindowTabHost *>(
            (__int64)v4 + 128,
            *v6,
            v9);
    this = retaddr;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        41LL,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
        (const char *)(unsigned int)v10,
        v26);
    }
  }
  if ( !*((_DWORD *)v4 + 94) )
  {
    v11 = a2->lpVtbl->QueryService;
    if ( *((_QWORD *)v4 + 13) )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)v4 + 13);
    }
    v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v11)(
            a2,
            &IID_IClassicWindowManager,
            &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
            (char *)v4 + 104);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        46LL,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
        (const char *)(unsigned int)v12,
        v26);
    }
    v13 = a2->lpVtbl->QueryService;
    v14 = *((_QWORD *)v4 + 15);
    *((_QWORD *)v4 + 15) = 0LL;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v13)(
            a2,
            &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
            &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
            (char *)v4 + 120);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        47LL,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
        (const char *)(unsigned int)v15,
        v26);
    }
    v17 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),winrt::Windows::Internal::Shell::implementation::WindowTabHost *>(
            (__int64)v4 + 256,
            *((_QWORD *)v4 + 15),
            v16);
    this = retaddr;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        52LL,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
        (const char *)(unsigned int)v17,
        (_DWORD)v4 - 48);
    }
  }
  if ( !*((_QWORD *)v4 + 49) )
  {
    v27 = 0LL;
    v30[0] = &v27;
    v30[2] = &qword_18098EB18;
    _InterlockedIncrement64(&qword_18098EB18);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Tiles::TileStore,winrt::Windows::Internal::Tiles::ITileStoreFactory> )
    {
      winrt::impl::consume_Windows_Internal_Tiles_ITileStoreFactory<winrt::Windows::Internal::Tiles::ITileStoreFactory>::Create(
        &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Tiles::TileStore,winrt::Windows::Internal::Tiles::ITileStoreFactory>,
        &v34,
        &v27);
      _InterlockedDecrement64(&qword_18098EB18);
    }
    else
    {
      _InterlockedDecrement64(&qword_18098EB18);
      winrt::impl::factory_cache_entry<winrt::Windows::Internal::Tiles::TileStore,winrt::Windows::Internal::Tiles::ITileStoreFactory>::call<_lambda_6df14372073018d27f98c8bc6eefd2b7_ &>(
        (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))this,
        &v34,
        v30);
    }
    winrt::Windows::Foundation::IUnknown::operator=(
      (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)((char *)v4 + 384),
      (winrt::Windows::Foundation::IUnknown *)&v34);
    if ( v34 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v34);
    }
    if ( v27 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    }
    *(_QWORD *)&v31.m128d_f64[0] = winrt::Windows::Internal::Shell::implementation::WindowTabHost::TileStoreChanged;
    LODWORD(v31.m128d_f64[1]) = 0;
    v18 = winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Tiles::TileStore,winrt::Windows::Internal::Tiles::TileStoreChangedEventArgs>::TypedEventHandler<winrt::Windows::Internal::Tiles::TileStore,winrt::Windows::Internal::Tiles::TileStoreChangedEventArgs>(
            &v29,
            (__int64)v4 - 48,
            &v31);
    v28 = 0LL;
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)v4 + 48) + 112LL))(
            *((_QWORD *)v4 + 48),
            *v18,
            &v28);
    if ( v19 < 0 )
    {
      winrt::throw_hresult(v19);
    }
    *((_QWORD *)v4 + 49) = v28;
    if ( v29 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v29);
    }
  }
  if ( !*((_DWORD *)v4 + 136) )
  {
    v20 = a2->lpVtbl->QueryService;
    v21 = (__int64 *)((char *)v4 + 416);
    v22 = *((_QWORD *)v4 + 52);
    *((_QWORD *)v4 + 52) = 0LL;
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64, struct IServiceProvider *, _QWORD))(*(_QWORD *)v22 + 16LL))(v22, a2, a3);
    }
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v20)(
           a2,
           &SID_VirtualDesktopNotificationService,
           &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
           (char *)v4 + 416) >= 0 )
    {
      if ( *v21 )
      {
        v23 = SmartCookie::Register<IVirtualDesktopNotificationService,long (IVirtualDesktopNotificationService::*)(IVirtualDesktopNotification *,unsigned long *),long (IVirtualDesktopNotificationService::*)(unsigned long),winrt::Windows::Internal::Shell::implementation::WindowTabHost *>(
                (__int64)v4 + 424,
                *v21,
                (__int64)a3);
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            70LL,
            (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
            (const char *)(unsigned int)v23,
            (_DWORD)v4 - 48);
        }
      }
      v24 = a2->lpVtbl->QueryService;
      v25 = *((_QWORD *)v4 + 51);
      *((_QWORD *)v4 + 51) = 0LL;
      if ( v25 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      ((void (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v24)(
        a2,
        &SID_VirtualDesktopManager,
        &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
        (char *)v4 + 408);
    }
  }
  _InterlockedIncrement64(&qword_18098E598);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::UI::Shell::WindowTabBroker,winrt::Windows::Internal::UI::Shell::IWindowTabBrokerStatics> )
  {
    v33 = winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::UI::Shell::WindowTabBroker,winrt::Windows::Internal::UI::Shell::IWindowTabBrokerStatics>;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v33);
    _InterlockedDecrement64(&qword_18098E598);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E598);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::UI::Shell::WindowTabBroker,winrt::Windows::Internal::UI::Shell::IWindowTabBrokerStatics>::call<_lambda_56da5598f90a70830cdcd2deb45a78f6_ &>(
      (__int64)this,
      (winrt::Windows::Foundation::IUnknown *)&v33,
      a3);
  }
  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)((char *)v4 + 96),
    (winrt::Windows::Foundation::IUnknown *)&v33);
  if ( v33 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v33);
  }
  *((_BYTE *)v4 + 825) = 1;
  if ( !*((_BYTE *)v4 + 825) )
  {
    (*(void (__fastcall **)(winrt::Windows::Internal::Shell::implementation::WindowTabHost *, _QWORD))(*(_QWORD *)v4 + 56LL))(
      v4,
      0LL);
  }
}
