/*
 * XREFs of ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 * Callers:
 *     ?AllowOffloadStreamCreation@CBtAudioResourceManagerBase@@UEAA_NXZ
 *     ?ConfigureAuxiliaryInputStreamForStreamGroup@CAudioResourceManager@@QEAAJAEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@PEBG@Z
 *     ?CreateExclusiveSaDeviceOnRenderEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEAPEAUISaDeviceProxy@@@Z
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_JPEAUIStreamGroupProxy@@PEAUIBridgeStreamInstanceProxy@@PEAUSystemAudioStream@@@Z
 *     ?CreateMicInjectionBridgeSourceStream@CAudioResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@_JPEBUtWAVEFORMATEX@@PEAUIStreamInstanceProxy@@PEAPEAUIBridgeStreamInstanceProxy@@PEAUSystemAudioStream@@@Z
 *     ?CreateSaDeviceOnMicrophoneEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEAPEAUISaDeviceProxy@@@Z
 *     ?CreateSaDeviceOnRenderEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEAPEAUISaDeviceProxy@@@Z
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2PEAUIProcessSubmixProxy@@U8@PEAUSystemAudioStream@@@Z
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?DestroyStream@CAudioResourceManager@@UEAAJPEAUISubmixProxy@@PEAUIAudioStreamInfo@@@Z
 *     ?Disconnect@CAudioSessionManager@@QEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?DisconnectHelper@CPolicyConfig@@SAXPEBG@Z
 *     ?FindAppropriateStreamGroupAndSaDeviceForStream@CAudioResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEBGPEAUIAudioStreamInfo@@@Z
 *     ?GetDeviceVolumeStrip@CVolumeProvider@@UEAAJPEBGPEAPEAUIVolumeStrip@@@Z
 *     ?GetSaDevice@CDeviceGraphManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEBU_GUID@@4PEAPEAUISaDeviceProxy@@@Z
 *     ?GetSaDeviceForOffloadStream@CBtAudioResourceManagerBase@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEBU_GUID@@4PEAPEAUISaDeviceProxy@@@Z
 *     ?GetSaDeviceForSharedStream@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUISaDeviceResourceManager@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@_NPEAVCAudioSessionManager@@55PEAPEAUISaDeviceProxy@@@Z
 *     ?GetWatcher@AudioEffectsWatcherFactory@@YAJPEBGKHW4DiscoverySettings@@PEAPEAUIAudioEffectsWatcher@@@Z
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 *     ?LockEndpointForUse@CPolicyConfig@@UEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     ?ProcessDeviceInternal@CAudioSrv@@AEAAXPEBG@Z
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?RefreshStreamsOnDevice@CBtLeAudioResourceManager@@IEAAJW4ReconnectSaDeviceOptions@1@@Z
 *     ?ReleaseResource@CAudioResourceManager@@UEAAJ_K@Z
 *     ?ResetApoTelemetryPublishingState@CPolicyConfig@@UEAAXPEBG@Z
 *     ?RestoreDisplacedPrimaryProfileStreamGroups@CBtAudioResourceManagerBase@@IEAAJXZ
 *     ?RestoreDisplacedPrimaryProfileStreamGroupsIfAppropriate@CBtAudioResourceManagerBase@@IEAAJXZ
 *     ?SetEndpointVisibility@CPolicyConfig@@UEAAJPEBGH@Z
 *     ?UpdateAuxiliaryInputForStreamGroup@CAudioResourceManager@@QEAAXAEBVWeakRef@WRL@Microsoft@@_N1@Z
 *     ?UpdateBtleStreamContextIfNecessary@CBtLeAudioResourceManager@@IEAAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     _lambda_a8db97ed7e8885f811a0d2f9622ff627_::operator()
 *     AudioServerGetCurrentSharedModeEnginePeriod
 *     AudioServerGetEndpointVpoContext
 *     AudioServerGetStreamVpoContext
 *     GetAudioSessionManager
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$copy_to@VCEndpointStore@@@?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVCEndpointStore@@@Z
 *     ??$MakeAndInitialize@VCEndpointStore@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCEndpointStore@@AEAPEBG@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEndpointStoreCache::GetEndpointStore(
        CEndpointStoreCache *this,
        const unsigned __int16 *a2,
        struct CEndpointStore **a3)
{
  _QWORD *i; // rbx
  const WCHAR *v6; // r8
  volatile signed __int32 *v7; // rdx
  signed __int32 j; // eax
  _QWORD *k; // rbx
  const WCHAR *v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  volatile int *v14; // rdx
  _QWORD *v15; // r11
  _RTL_CRITICAL_SECTION *v16; // r10
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v18; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v19; // [rsp+78h] [rbp+10h] BYREF
  RTL_SRWLOCK *v20; // [rsp+80h] [rbp+18h]

  v19 = a2;
  v18 = (_RTL_CRITICAL_SECTION *)this;
  *a3 = 0LL;
  AcquireSRWLockShared(&stru_1801CFAD8);
  if ( g_endpointStoreCache )
  {
    ReleaseSRWLockShared(&stru_1801CFAD8);
    return 2147943568LL;
  }
  else
  {
    for ( i = (_QWORD *)qword_1801CFAE0; i; i = (_QWORD *)*i )
    {
      v6 = (const WCHAR *)(i[1] + 16LL);
      if ( *(_QWORD *)(i[1] + 40LL) >= 8uLL )
      {
        v6 = *(const WCHAR **)v6;
      }
      if ( CompareStringOrdinal(a2, -1, v6, -1, 1) == 2 )
      {
        v7 = (volatile signed __int32 *)i[1];
        if ( v7 )
        {
          *a3 = (struct CEndpointStore *)v7;
          for ( j = *((_DWORD *)v7 + 3); j != 0x7FFFFFFF; j = *((_DWORD *)v7 + 3) )
          {
            if ( j == _InterlockedCompareExchange(v7 + 3, j + 1, j) )
            {
              break;
            }
          }
        }
        else
        {
          *a3 = 0LL;
        }
        ReleaseSRWLockShared(&stru_1801CFAD8);
        return 0LL;
      }
    }
    ReleaseSRWLockShared(&stru_1801CFAD8);
    AcquireSRWLockExclusive(&stru_1801CFAD8);
    v20 = &stru_1801CFAD8;
    if ( g_endpointStoreCache )
    {
      ReleaseSRWLockExclusive(&stru_1801CFAD8);
      return 2147943568LL;
    }
    else
    {
      for ( k = (_QWORD *)qword_1801CFAE0; k; k = (_QWORD *)*k )
      {
        v11 = (const WCHAR *)(k[1] + 16LL);
        if ( *(_QWORD *)(k[1] + 40LL) >= 8uLL )
        {
          v11 = *(const WCHAR **)v11;
        }
        if ( CompareStringOrdinal(a2, -1, v11, -1, 1) == 2 )
        {
          wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::copy_to<CEndpointStore>(k + 1, (volatile int *)a3);
          ReleaseSRWLockExclusive(&stru_1801CFAD8);
          return 0LL;
        }
      }
      v18 = 0LL;
      v12 = Microsoft::WRL::Details::MakeAndInitialize<CEndpointStore,CEndpointStore,unsigned short const * &>(
              (volatile signed __int32 **)&v18,
              &v19);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          57LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\endpointstore.cpp",
          (const char *)(unsigned int)v12);
        if ( v18 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v18);
        }
        ReleaseSRWLockExclusive(&stru_1801CFAD8);
        return v13;
      }
      else
      {
        v15 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
        v16 = v18;
        v15[1] = v18;
        if ( v16 )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)&v16->RecursionCount, v14);
        }
        *v15 = qword_1801CFAE0;
        qword_1801CFAE0 = (__int64)v15;
        *a3 = (struct CEndpointStore *)v16;
        ReleaseSRWLockExclusive(&stru_1801CFAD8);
        return 0LL;
      }
    }
  }
}
