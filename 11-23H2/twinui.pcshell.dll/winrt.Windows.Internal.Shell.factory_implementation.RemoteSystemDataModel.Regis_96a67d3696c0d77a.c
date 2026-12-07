/*
 * XREFs of ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUUri@Foundation@56@_N@Z
 * Callers:
 *     ?RegisterRemoteDesktopProcess@?$produce@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemProviderExtension@RemoteSystems@3456@@impl@winrt@@UEAAHIPEAX@Z
 *     ?RegisterRemoteDesktopProcess@?$produce@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemDataModelStatics@3456@@impl@winrt@@UEAAHIPEAX@Z
 *     ?RestoreRemoteSystemsDataAndNotifyOnRemote@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@AEBV?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@Z
 * Callees:
 *     ??$?RURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UProcessInfoChangedEventArgs@2345@@?$event@U?$EventHandler@UProcessInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@1@AEBUProcessInfoChangedEventArgs@4561@@Z
 *     ??$make@UProcessInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEAUhstring@6@AEAIAEA_N@winrt@@YA?A_PAEAUhstring@0@AEAIAEA_N@Z
 *     ??$make_shared@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@AEAIAEAUhstring@6@U76@AEAIAEA_NAEA_NAEA_NAEA_NAEA_NAEA_N@std@@YA?AV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@0@AEAIAEAUhstring@winrt@@$$QEAU23@0AEA_N33333@Z
 *     ??$RemoteDesktopProcessRegistered@AEAIIPEBGPEBG@CloudPCTelemetryCore@@SAXAEAI$$QEAI$$QEAPEBG2@Z
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAA_NXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?GetCorrelationId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@AEBU76@@Z
 *     ?GetForLaunchUri@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@SA?AV?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@AEBUUri@Foundation@56@@Z
 *     ?GetProcessData@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAA?AV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@I@Z
 *     ?IsCapabilitySupported@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBW4LocalCapabilities@3456@@Z
 *     ?IsCapabilitySupported@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@QEBA_NAEBW4LocalCapabilities@3456@@Z
 *     ?SaveProcessData@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     ?SetCorrelationId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@0@Z
 *     ?SetIsImmersiveRemoteSession@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAX_N@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RegisterRemoteDesktopProcess(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *this,
        struct winrt::impl::hstring_header *a2,
        const struct winrt::Windows::Foundation::Uri *a3,
        char a4)
{
  unsigned int v6; // edi
  signed int v8; // eax
  struct winrt::impl::hstring_header *v9; // rdx
  char v10; // bl
  winrt::Windows::Internal::Shell::implementation::LaunchUriData *v11; // rbx
  volatile signed __int32 *v12; // rax
  _DWORD *v13; // r15
  struct winrt::impl::hstring_header *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  int *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  int *v20; // r9
  __int64 v21; // r8
  int *v22; // r9
  __int64 v23; // r8
  int *v24; // r9
  __int64 v25; // r8
  int *v26; // r9
  __int64 v27; // r8
  int *v28; // r9
  winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper *v29; // rsi
  winrt::impl **CorrelationId; // rax
  struct winrt::impl::hstring_header *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  int *v34; // r9
  winrt::hstring *v35; // rax
  int v36; // eax
  struct winrt::impl::hstring_header *v37; // rdx
  __int64 v38; // r8
  int *v39; // r9
  winrt::Windows::Internal::Shell::implementation::HostProcessData *v40; // rbx
  volatile signed __int32 *v41; // rax
  struct winrt::impl::hstring_header *v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // r8
  int *v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r8
  int *v48; // r9
  __int64 v49; // r8
  int *v50; // r9
  __int64 v51; // r8
  int *v52; // r9
  __int64 v53; // r8
  int *v54; // r9
  __int64 v55; // r8
  int *v56; // r9
  signed int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // r8
  int *v60; // r9
  char v61[8]; // [rsp+60h] [rbp-9h] BYREF
  winrt::impl *v62; // [rsp+68h] [rbp-1h] BYREF
  RTL_SRWLOCK *v63; // [rsp+70h] [rbp+7h] BYREF
  winrt::Windows::Internal::Shell::implementation::LaunchUriData *v64; // [rsp+78h] [rbp+Fh] BYREF
  const unsigned __int16 *v65; // [rsp+80h] [rbp+17h] BYREF
  const unsigned __int16 *v66; // [rsp+88h] [rbp+1Fh] BYREF
  winrt::Windows::Internal::Shell::implementation::HostProcessData *v67[6]; // [rsp+90h] [rbp+27h] BYREF
  winrt::impl *v68; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v69; // [rsp+D8h] [rbp+6Fh] BYREF

  v69 = (unsigned int)a2;
  v6 = (unsigned int)a2;
  v62 = winrt::impl::duplicate_hstring((winrt::impl *)c_hostSystemId, a2);
  winrt::Windows::Internal::Shell::implementation::LaunchUriData::GetForLaunchUri(&v64, (__int64 *)a3);
  v61[0] = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 16);
  v63 = (RTL_SRWLOCK *)((char *)this + 128);
  LOBYTE(v68) = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, winrt::impl **))(**((_QWORD **)this + 32) + 64LL))(
         *((_QWORD *)this + 32),
         v6,
         &v68);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8);
  }
  v10 = 0;
  if ( !(_BYTE)v68 )
  {
    v11 = v64;
    if ( v64 )
    {
      v12 = (volatile signed __int32 *)winrt::impl::duplicate_hstring(*(winrt::impl **)v64, v9);
      v68 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v62, v12);
      winrt::hstring::~hstring((volatile signed __int32 **)&v68);
      v13 = (_DWORD *)((char *)this + 48);
      *((_DWORD *)this + 12) = *((_DWORD *)v11 + 4);
      v68 = winrt::impl::duplicate_hstring(*((winrt::impl **)v11 + 1), v14);
      winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetCorrelationId(
        this,
        (const struct winrt::hstring *)&v62,
        &v68);
      winrt::hstring::~hstring((volatile signed __int32 **)&v68);
      *((_BYTE *)this + 264) = *((_BYTE *)v11 + 24);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
             v15,
             v16,
             v17) )
      {
        LODWORD(v68) = 1;
        *((_BYTE *)this + 265) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                                   v11,
                                   (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v68,
                                   v19,
                                   v20);
        LODWORD(v68) = 2;
        *((_BYTE *)this + 266) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                                   v11,
                                   (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v68,
                                   v21,
                                   v22);
        LODWORD(v68) = 4;
        *((_BYTE *)this + 267) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                                   v11,
                                   (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v68,
                                   v23,
                                   v24);
        LODWORD(v68) = 3;
        *((_BYTE *)this + 268) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                                   v11,
                                   (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v68,
                                   v25,
                                   v26);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings>::GetImpl'::`2'::impl,
             v18,
             v19,
             v20) )
      {
        LODWORD(v68) = 5;
        *((_BYTE *)this + 269) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                                   v11,
                                   (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v68,
                                   v27,
                                   v28);
      }
      if ( a4 )
      {
        goto LABEL_25;
      }
    }
    else if ( a4 )
    {
      winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::GetProcessData(
        *((RTL_SRWLOCK **)this + 4),
        v67,
        v6);
      v40 = v67[0];
      if ( v67[0] )
      {
        v41 = (volatile signed __int32 *)winrt::impl::duplicate_hstring(*((winrt::impl **)v67[0] + 1), v37);
        v68 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v62, v41);
        winrt::hstring::~hstring((volatile signed __int32 **)&v68);
        v13 = (_DWORD *)((char *)this + 48);
        *((_DWORD *)this + 12) = *((_DWORD *)v40 + 6);
        v68 = winrt::impl::duplicate_hstring(*((winrt::impl **)v40 + 2), v42);
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetCorrelationId(
          this,
          (const struct winrt::hstring *)&v62,
          &v68);
        winrt::hstring::~hstring((volatile signed __int32 **)&v68);
        *((_BYTE *)this + 264) = *((_BYTE *)v40 + 28);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
               v43,
               v44,
               v45) )
        {
          LODWORD(v68) = 1;
          *((_BYTE *)this + 265) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                                     v40,
                                     (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v68,
                                     v47,
                                     v48);
          LODWORD(v68) = 2;
          *((_BYTE *)this + 266) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                                     v40,
                                     (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v68,
                                     v49,
                                     v50);
          LODWORD(v68) = 4;
          *((_BYTE *)this + 267) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                                     v40,
                                     (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v68,
                                     v51,
                                     v52);
          LODWORD(v68) = 3;
          *((_BYTE *)this + 268) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                                     v40,
                                     (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v68,
                                     v53,
                                     v54);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings>::GetImpl'::`2'::impl,
               v46,
               v47,
               v48) )
        {
          LODWORD(v68) = 5;
          *((_BYTE *)this + 269) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                                     v40,
                                     (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v68,
                                     v55,
                                     v56);
        }
      }
      else
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
               (__int64)v37,
               v38,
               v39) )
        {
          tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v67);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v63);
          goto LABEL_32;
        }
        v13 = (_DWORD *)((char *)this + 48);
      }
      tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v67);
      goto LABEL_25;
    }
    v29 = (winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper *)*((_QWORD *)this + 4);
    CorrelationId = (winrt::impl **)winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetCorrelationId(
                                      (RTL_SRWLOCK *)this,
                                      (winrt::hstring *)&v68,
                                      (__int64 *)&v62);
    v13 = (_DWORD *)((char *)this + 48);
    v31 = (struct winrt::impl::hstring_header *)std::make_shared<winrt::Windows::Internal::Shell::implementation::HostProcessData,unsigned int &,winrt::hstring &,winrt::hstring,unsigned int &,bool &,bool &,bool &,bool &,bool &,bool &>(
                                                  v67,
                                                  &v69,
                                                  &v62,
                                                  CorrelationId,
                                                  (const unsigned int *)this + 12,
                                                  (const bool *)this + 264,
                                                  (const bool *)this + 265,
                                                  (const bool *)this + 266,
                                                  (const bool *)this + 267,
                                                  (const bool *)this + 268,
                                                  (const bool *)this + 269);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::SaveProcessData(v29, v31);
    winrt::hstring::~hstring((volatile signed __int32 **)&v68);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
           v32,
           v33,
           v34) )
    {
      v65 = winrt::hstring::c_str((winrt::hstring *)&v62);
      v35 = winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetCorrelationId(
              (RTL_SRWLOCK *)this,
              (winrt::hstring *)v67,
              (__int64 *)&v62);
      v66 = winrt::hstring::c_str(v35);
      if ( v11 )
      {
        v36 = *((_DWORD *)v11 + 5);
      }
      else
      {
        v36 = 0;
      }
      LODWORD(v68) = v36;
      CloudPCTelemetryCore::RemoteDesktopProcessRegistered<unsigned int &,unsigned int,unsigned short const *,unsigned short const *>(
        (int *)this + 12,
        (int *)&v68,
        (__int64 *)&v66,
        (__int64 *)&v65);
      winrt::hstring::~hstring((volatile signed __int32 **)v67);
    }
    v6 = v69;
LABEL_25:
    LOBYTE(v68) = 0;
    v57 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, winrt::impl *, winrt::impl **))(**((_QWORD **)this + 32) + 80LL))(
            *((_QWORD *)this + 32),
            v6,
            v62,
            &v68);
    if ( v57 < 0 )
    {
      winrt::throw_hresult(v57);
    }
    v61[0] = 1;
    v10 = 1;
    goto LABEL_28;
  }
  v13 = (_DWORD *)((char *)this + 48);
LABEL_28:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v63);
  LOBYTE(v58) = 1;
  winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetIsImmersiveRemoteSession(
    this,
    v58,
    v59,
    v60);
  if ( v10 )
  {
    if ( !*v13 )
    {
      winrt::make<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs,winrt::hstring &,unsigned int &,bool &>(
        &v68,
        &v62,
        &v69,
        v61);
      winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::ProcessInfoChangedEventArgs>>::operator()<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Internal::Shell::ProcessInfoChangedEventArgs>(
        (RTL_SRWLOCK *)this + 34,
        (__int64)this,
        &v68);
      if ( v68 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v68);
      }
    }
  }
LABEL_32:
  std::unique_ptr<winrt::Windows::Internal::Shell::implementation::LaunchUriData>::~unique_ptr<winrt::Windows::Internal::Shell::implementation::LaunchUriData>((volatile signed __int32 ***)&v64);
  winrt::hstring::~hstring((volatile signed __int32 **)&v62);
}
