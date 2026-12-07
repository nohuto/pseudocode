/*
 * XREFs of ?GetSaDeviceWrapper@CBtLeAudioResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEBU_GUID@@4PEAPEAUISaDeviceProxy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetBTLEAudio_StreamContextFromStreamCounts@CBtLeAudioResourceManager@@IEAA?AW4BTAudio_StreamContext@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     ?GetFixedBTLEAudio_StreamContextFromFlowAndProcessingMode@CBtLeAudioResourceManager@@IEAA?AW4BTAudio_StreamContext@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@U_GUID@@@Z
 *     ?GetSaDeviceWrapper@CBtAudioResourceManagerBase@@MEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEBU_GUID@@4PEAPEAUISaDeviceProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendBtleStreamContext@CBtLeAudioResourceManager@@IEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4BTAudio_StreamContext@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBtLeAudioResourceManager::GetSaDeviceWrapper(
        CBtLeAudioResourceManager *this,
        struct EndpointCharacteristicsDescriptor *a2,
        struct SaDeviceParams *a3,
        unsigned int a4,
        enum _AUDCLNT_SHAREMODE a5,
        struct SaDeviceResourceParams *a6,
        const struct _GUID *a7,
        const struct _GUID *a8,
        struct ISaDeviceProxy **a9)
{
  BOOL v13; // ebx
  __int64 v14; // rcx
  unsigned int FixedBTLEAudio_StreamContextFromFlowAndProcessingMode; // eax
  int v16; // r9d
  int v17; // edx
  int v18; // eax
  int SaDeviceWrapper; // eax
  unsigned int v20; // ebx
  __int128 v22; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 56LL))(*(_QWORD *)a2) != 0;
  CBtLeAudioResourceManager::GetBTLEAudio_StreamContextFromStreamCounts((__int64)this, v13);
  v22 = *((_OWORD *)a3 + 3);
  FixedBTLEAudio_StreamContextFromFlowAndProcessingMode = CBtLeAudioResourceManager::GetFixedBTLEAudio_StreamContextFromFlowAndProcessingMode(
                                                            v14,
                                                            v13,
                                                            &v22);
  v18 = CBtLeAudioResourceManager::SendBtleStreamContext(
          (__int64)this,
          v17,
          v16 | FixedBTLEAudio_StreamContextFromFlowAndProcessingMode);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      615LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btleaudioresourcemanager.cpp",
      (const char *)(unsigned int)v18);
  }
  SaDeviceWrapper = CBtAudioResourceManagerBase::GetSaDeviceWrapper(this, a2, a3, a4, a5, a6, a7, a8, a9);
  v20 = SaDeviceWrapper;
  if ( SaDeviceWrapper >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    616LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btleaudioresourcemanager.cpp",
    (const char *)(unsigned int)SaDeviceWrapper);
  return v20;
}
