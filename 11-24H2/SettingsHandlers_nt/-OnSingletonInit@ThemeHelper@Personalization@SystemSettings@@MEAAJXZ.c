/*
 * XREFs of ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x18002AF80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18002B340 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     ?GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z @ 0x18003F834 (-GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@.c)
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180044770 (-InternalRelease@-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18004E148 (-reset@-$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800588C8 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBAXXZ @ 0x18005C2E0 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180069EE0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ??$Make@VResourceMapCache@DataModel@SystemSettings@@PEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@12@$$QEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z @ 0x180152648 (--$Make@VResourceMapCache@DataModel@SystemSettings@@PEAUIResourceMap@Core@Resources@ApplicationM.c)
 *     ??$com_weak_query_nothrow@AEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@@wil@@YAJAEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@PEAPEAUIWeakReference@@@Z @ 0x180152D70 (--$com_weak_query_nothrow@AEAV-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsof.c)
 *     ?InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18015574C (-InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180157470 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@VFt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonInit(
        SystemSettings::Personalization::ThemeHelper *this)
{
  ThemeAppModelWrapper *v2; // rcx
  struct IThemeExtensionCallback *v3; // rdx
  int v4; // eax
  unsigned int v5; // edi
  Microsoft::WRL::Details::WeakReferenceImpl *v7; // rdi
  __int64 (__fastcall *v8)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **); // rax
  signed __int32 v9; // eax
  __int64 v10; // rax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap **v11; // rdx
  int HandlersResourceMap; // eax
  int v13; // edi
  __int64 v14; // rsi
  int v15; // eax
  wil::details *v16; // rcx
  HANDLE Event; // rsi
  int LastErrorFailHr; // eax
  unsigned int v19; // esi
  HRESULT v20; // eax
  unsigned __int32 v21; // edi
  int v22; // edi
  int v23; // eax
  unsigned int v24; // ebx
  int lpdwindex; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 dwindex; // [rsp+60h] [rbp+30h] BYREF
  __int64 v28; // [rsp+68h] [rbp+38h] BYREF
  __int64 v29; // [rsp+70h] [rbp+40h] BYREF
  __int64 v30; // [rsp+78h] [rbp+48h] BYREF

  v2 = (SystemSettings::Personalization::ThemeHelper *)((char *)this + 952);
  v3 = (SystemSettings::Personalization::ThemeHelper *)((char *)this + 232);
  if ( !this )
    v3 = 0LL;
  v4 = ThemeAppModelWrapper::Initialize(v2, v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v4,
      lpdwindex);
    return v5;
  }
  if ( *((_QWORD *)this + 30) )
  {
    *((_QWORD *)this + 30) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable,Microsoft::WRL::FtmBase>::Release();
  }
  *((_QWORD *)this + 30) = 0LL;
  AcquireSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock);
  v7 = SystemSettings::DataModel::Details::s_handlersResourceMapCache;
  if ( !SystemSettings::DataModel::Details::s_handlersResourceMapCache )
  {
LABEL_16:
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    HandlersResourceMap = SystemSettings::DataModel::Details::GetHandlersResourceMap(
                            (SystemSettings::DataModel::Details *)&v28,
                            v11);
    v13 = HandlersResourceMap;
    if ( HandlersResourceMap >= 0 )
    {
      v30 = v28;
      Microsoft::WRL::Details::Make<SystemSettings::DataModel::ResourceMapCache,Windows::ApplicationModel::Resources::Core::IResourceMap *>(
        &dwindex,
        &v30);
      v14 = dwindex;
      if ( dwindex )
      {
        wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset();
        v15 = wil::com_weak_query_nothrow<Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache> &>(
                &dwindex,
                &SystemSettings::DataModel::Details::s_handlersResourceMapCache);
        v13 = v15;
        if ( v15 >= 0 )
        {
          dwindex = 0LL;
          *((_QWORD *)this + 30) = v14;
          Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(&dwindex);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          goto LABEL_24;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D3,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
          (const char *)(unsigned int)v15,
          lpdwindex);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(&dwindex);
      }
      else
      {
        v13 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D1,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
          (const char *)0x8007000ELL,
          lpdwindex);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(&dwindex);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CD,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
        (const char *)(unsigned int)HandlersResourceMap,
        lpdwindex);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    ReleaseSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock);
    goto LABEL_25;
  }
  v29 = 0LL;
  v8 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::Details::s_handlersResourceMapCache + 24LL);
  if ( v8 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
  {
    while ( 1 )
    {
      v9 = *((_DWORD *)v7 + 4);
      if ( !v9 )
        break;
      if ( v9 == _InterlockedCompareExchange((volatile signed __int32 *)v7 + 4, v9 + 1, v9) )
      {
        (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))v7 + 3))(
          *((_QWORD *)v7 + 3),
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          &v29);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 3) + 16LL))(*((_QWORD *)v7 + 3));
        break;
      }
    }
  }
  else
  {
    v8(
      SystemSettings::DataModel::Details::s_handlersResourceMapCache,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      (struct IInspectable **)&v29);
  }
  v10 = v29;
  if ( !v29 )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v29);
    wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset();
    goto LABEL_16;
  }
  v29 = 0LL;
  *((_QWORD *)this + 30) = v10;
LABEL_24:
  ReleaseSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock);
  v13 = 0;
LABEL_25:
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v13,
      lpdwindex);
    return (unsigned int)v13;
  }
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (char *)this + 816,
      Event);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v16);
    v19 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)LastErrorFailHr,
        lpdwindex);
      return v19;
    }
  }
  *((_DWORD *)this + 206) = 0;
  if ( SHCreateThread(SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread, this, 0xCu, 0LL) )
  {
    LODWORD(dwindex) = 0;
    v20 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 102, (LPDWORD)&dwindex);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x92,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v20,
        lpdwindex);
      return v21;
    }
    v22 = *((_DWORD *)this + 206);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x93,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v22,
        lpdwindex);
      return (unsigned int)v22;
    }
  }
  else
  {
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBAXXZ((char *)this + 816);
  }
  v23 = SystemSettings::Personalization::ThemeHelper::InitiateThemeManager(this);
  v24 = v23;
  if ( v23 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9B,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v23,
    lpdwindex);
  return v24;
}
