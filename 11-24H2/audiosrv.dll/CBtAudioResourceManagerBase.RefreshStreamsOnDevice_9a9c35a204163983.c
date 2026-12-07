/*
 * XREFs of ?RefreshStreamsOnDevice@CBtAudioResourceManagerBase@@IEAAJW4ReconnectSaDeviceOptions@1@@Z
 * Callers:
 *     ?RefreshStreamsOnDevice@CBtAudioResourceManagerBase@@IEAAXXZ
 * Callees:
 *     ??$query_to@UIInspectable@@@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIInspectable@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@43@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??4?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCEndpointCharacteristics@@@Z
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VEffectPack@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1577475386@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?clear@?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@QEAAXXZ
 *     ?Disconnect@CAudioSessionManager@@QEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?GetCurrentEffectPack@CEndpointCharacteristics@@QEAA?AV?$shared_ptr@VEffectPack@@@std@@XZ
 *     ?GetCurrentEffectPackOld@CEndpointCharacteristics@@QEAAAEAV?$shared_ptr@VEffectPack@@@std@@XZ
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?GetTimeSec@CQPCStopWatch@@QEAANXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?ReconnectStreamGroupsToNewSaDevices@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@AEAV?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@W4ReconnectSaDeviceOptions@1@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReleaseSaDevices@CBtAudioResourceManagerBase@@IEAAJPEAVCEndpointStore@@AEAV?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Start@CQPCStopWatch@@QEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CBtAudioResourceManagerBase::RefreshStreamsOnDevice(__int64 a1, int a2)
{
  struct CEndpointStore *v3; // rcx
  _RTL_CRITICAL_SECTION **v4; // rax
  __int64 *CurrentEffectPack; // rax
  HANDLE *CurrentEffectPackOld; // rax
  std::_Ref_count_base *v7; // rcx
  struct CEndpointStore *v8; // rcx
  _RTL_CRITICAL_SECTION **v9; // rax
  __int64 *v10; // rax
  HANDLE *v11; // rax
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  const char *v17; // r9
  __int64 result; // rax
  struct AudioSrvTelemetryProvider *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+48h] [rbp-C0h] BYREF
  SaDeviceParams **v24; // [rsp+50h] [rbp-B8h] BYREF
  SaDeviceParams **v25; // [rsp+58h] [rbp-B0h] BYREF
  _RTL_CRITICAL_SECTION *v26; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v27; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h]
  __int128 v29; // [rsp+80h] [rbp-88h] BYREF
  __int64 v30; // [rsp+90h] [rbp-78h]
  double TimeSec; // [rsp+98h] [rbp-70h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-68h] BYREF
  std::_Ref_count_base *v33; // [rsp+A8h] [rbp-60h]
  const WCHAR *v34; // [rsp+B0h] [rbp-58h] BYREF
  const WCHAR *v35; // [rsp+B8h] [rbp-50h] BYREF
  LARGE_INTEGER v36; // [rsp+C0h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+C8h] [rbp-40h] BYREF
  LARGE_INTEGER v38[3]; // [rsp+D0h] [rbp-38h] BYREF
  char v39; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  struct CEndpointStore *v41; // [rsp+110h] [rbp+8h] BYREF
  int v42; // [rsp+118h] [rbp+10h]
  struct CEndpointStore *v43; // [rsp+120h] [rbp+18h] BYREF
  __int64 v44; // [rsp+128h] [rbp+20h] BYREF

  v42 = a2;
  PerformanceCount.QuadPart = 0LL;
  v36.QuadPart = 0LL;
  QueryPerformanceFrequency(v38);
  CQPCStopWatch::Start(&v36);
  try
  {
    v26 = 0LL;
    v43 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v22 = 0LL;
    if ( *(_QWORD *)(a1 + 88) )
    {
      v22 = 0LL;
      if ( (int)wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::query_to<IInspectable>(
                  (_QWORD *)(a1 + 88),
                  &v22) >= 0 )
      {
        v3 = v43;
        v43 = 0LL;
        if ( v3 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v3);
        }
        if ( (int)CEndpointStoreCache::GetEndpointStore(v3, *(const unsigned __int16 **)(a1 + 64), &v43) >= 0 )
        {
          v4 = (_RTL_CRITICAL_SECTION **)(*(__int64 (__fastcall **)(_QWORD, _RTL_CRITICAL_SECTION **))(**((_QWORD **)v43 + 13) + 128LL))(
                                           *((_QWORD *)v43 + 13),
                                           &v23);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::operator=(
            &v26,
            v4);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v23);
        }
        wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::operator=((__int64 *)&v29, v22);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1577475386>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1577475386>::GetImpl'::`2'::impl) )
        {
          CurrentEffectPack = CEndpointCharacteristics::GetCurrentEffectPack((_RTL_CRITICAL_SECTION *)v29, &v32);
          std::shared_ptr<std::function<void (void)>>::operator=((_QWORD *)&v29 + 1, CurrentEffectPack);
          if ( v33 )
          {
            std::_Ref_count_base::_Decref(v33);
          }
        }
        else
        {
          CurrentEffectPackOld = CEndpointCharacteristics::GetCurrentEffectPackOld((_RTL_CRITICAL_SECTION *)v29);
          std::shared_ptr<EffectPack>::operator=((_QWORD *)&v29 + 1, CurrentEffectPackOld);
        }
      }
    }
    v23 = 0LL;
    v41 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v44 = 0LL;
    v7 = (std::_Ref_count_base *)(a1 + 80);
    if ( *(_QWORD *)(a1 + 80) )
    {
      v44 = 0LL;
      if ( (int)wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::query_to<IInspectable>(v7, &v44) >= 0 )
      {
        v8 = v41;
        v41 = 0LL;
        if ( v8 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v8);
        }
        if ( (int)CEndpointStoreCache::GetEndpointStore(v8, *(const unsigned __int16 **)(a1 + 56), &v41) >= 0 )
        {
          v9 = (_RTL_CRITICAL_SECTION **)(*(__int64 (__fastcall **)(_QWORD, double *))(**((_QWORD **)v41 + 13) + 128LL))(
                                           *((_QWORD *)v41 + 13),
                                           &TimeSec);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::operator=(
            &v23,
            v9);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&TimeSec);
        }
        wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::operator=((__int64 *)&v27, v44);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1577475386>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1577475386>::GetImpl'::`2'::impl) )
        {
          v10 = CEndpointCharacteristics::GetCurrentEffectPack((_RTL_CRITICAL_SECTION *)v27, &v32);
          std::shared_ptr<std::function<void (void)>>::operator=((_QWORD *)&v27 + 1, v10);
          v7 = v33;
          if ( v33 )
          {
            std::_Ref_count_base::_Decref(v33);
          }
        }
        else
        {
          v11 = CEndpointCharacteristics::GetCurrentEffectPackOld((_RTL_CRITICAL_SECTION *)v27);
          std::shared_ptr<EffectPack>::operator=((_QWORD *)&v27 + 1, v11);
        }
      }
    }
    v38[1].QuadPart = (LONGLONG)&v43;
    v38[2].QuadPart = (LONGLONG)&v41;
    v39 = 1;
    v24 = 0LL;
    if ( v41 )
    {
      v12 = CBtAudioResourceManagerBase::ReleaseSaDevices(v7, (__int64)v41, &v24);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1608LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
          (const char *)(unsigned int)v12);
        std::forward_list<DisplacedStreamGroup>::clear(&v24);
        if ( v43 )
        {
          CAudioSessionManager::Disconnect(*((_RTL_CRITICAL_SECTION **)v43 + 12), 0, 1);
        }
        if ( v41 )
        {
          CAudioSessionManager::Disconnect(*((_RTL_CRITICAL_SECTION **)v41 + 12), 0, 1);
        }
LABEL_49:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v44);
        EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v27);
        wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v41);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v23);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v22);
        EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v29);
        wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v43);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v26);
        return v13;
      }
    }
    v25 = 0LL;
    if ( v43 )
    {
      v14 = CBtAudioResourceManagerBase::ReleaseSaDevices(v7, (__int64)v43, &v25);
      v13 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1615LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
          (const char *)(unsigned int)v14);
        std::forward_list<DisplacedStreamGroup>::clear(&v25);
        std::forward_list<DisplacedStreamGroup>::clear(&v24);
        if ( v43 )
        {
          CAudioSessionManager::Disconnect(*((_RTL_CRITICAL_SECTION **)v43 + 12), 0, 1);
        }
        if ( v41 )
        {
          CAudioSessionManager::Disconnect(*((_RTL_CRITICAL_SECTION **)v41 + 12), 0, 1);
        }
        goto LABEL_49;
      }
    }
    if ( (_QWORD)v29 )
    {
      v15 = CBtAudioResourceManagerBase::ReconnectStreamGroupsToNewSaDevices(a1, &v29, &v25);
      v13 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1623LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
          (const char *)(unsigned int)v15);
        std::forward_list<DisplacedStreamGroup>::clear(&v25);
        std::forward_list<DisplacedStreamGroup>::clear(&v24);
        if ( v43 )
        {
          CAudioSessionManager::Disconnect(*((_RTL_CRITICAL_SECTION **)v43 + 12), 0, 1);
        }
        if ( v41 )
        {
          CAudioSessionManager::Disconnect(*((_RTL_CRITICAL_SECTION **)v41 + 12), 0, 1);
        }
        goto LABEL_49;
      }
    }
    if ( (_QWORD)v27 )
    {
      v16 = CBtAudioResourceManagerBase::ReconnectStreamGroupsToNewSaDevices(a1, &v27, &v24);
      v13 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1628LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
          (const char *)(unsigned int)v16);
        std::forward_list<DisplacedStreamGroup>::clear(&v25);
        std::forward_list<DisplacedStreamGroup>::clear(&v24);
        if ( v43 )
        {
          CAudioSessionManager::Disconnect(*((_RTL_CRITICAL_SECTION **)v43 + 12), 0, 1);
        }
        if ( v41 )
        {
          CAudioSessionManager::Disconnect(*((_RTL_CRITICAL_SECTION **)v41 + 12), 0, 1);
        }
        goto LABEL_49;
      }
    }
    QueryPerformanceCounter(&PerformanceCount);
    v19 = AudioSrvTelemetryProvider::Instance();
    if ( **((_DWORD **)v19 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v19 + 1), 0x400000004000LL) )
    {
      TimeSec = CQPCStopWatch::GetTimeSec((CQPCStopWatch *)&v36);
      v34 = *(const WCHAR **)(a1 + 64);
      v35 = *(const WCHAR **)(a1 + 56);
      v32 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
        v20,
        byte_1801A46BD,
        v20,
        v21,
        (__int64)&v32,
        &v35,
        &v34,
        (__int64)&TimeSec);
    }
    std::forward_list<DisplacedStreamGroup>::clear(&v25);
    std::forward_list<DisplacedStreamGroup>::clear(&v24);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v44);
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v27);
    wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v41);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v23);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v22);
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v29);
    wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v43);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v26);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x66D,
                           (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
                           v17);
  }
  return result;
}
