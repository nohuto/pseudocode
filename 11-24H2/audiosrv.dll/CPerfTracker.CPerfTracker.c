/*
 * XREFs of ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 * Callers:
 *     ??1CAPOWrapperClient@@UEAA@XZ
 *     ??1CProcessSubmixProxy@@MEAA@XZ
 *     ??1CStreamInstanceProxy@@UEAA@XZ
 *     ?ConnectToBridgeStream@CSharedStreamGroupProxy@@UEAAJPEAUIBridgeStreamInstanceProxy@@@Z
 *     ?ConnectToSaDevice@CExclusiveStreamGroupProxy@@UEAAJPEAUISaDeviceProxy@@W4SUBMIX_CONNECT_OPTIONS@@PEAUSystemAudioStream@@@Z
 *     ?ConnectToSaDevice@CSharedStreamGroupProxy@@UEAAJPEAUISaDeviceProxy@@W4SUBMIX_CONNECT_OPTIONS@@PEAUSystemAudioStream@@@Z
 *     ?ConnectToStream@CProcessSubmixProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?ConnectToStream@CSharedStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6PEAPEAUIAudioDeviceGraph@@@Z
 *     ?CreateStream@CExclusiveStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@KPEAUSystemAudioStream@@@Z
 *     ?DestroyStream@CExclusiveStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?DestroyStream@CStreamInstanceProxyImpl@@IEAAJXZ
 *     ?DisconnectFromBridgeStream@CSharedStreamGroupProxy@@UEAAJPEAUIBridgeStreamInstanceProxy@@@Z
 *     ?DisconnectFromSaDevice@CBaseStreamGroupProxy@@UEAAJXZ
 *     ?DisconnectFromStream@CProcessSubmixProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?DisconnectFromStream@CSharedStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?GetControllableSystemEffectsList@CAPOWrapperClient@@UEAAJPEAPEAUAUDIO_SYSTEMEFFECT@@PEAIPEAX@Z
 *     ?GetDesiredReferenceStreamProperties@CAPOWrapperClient@@UEAAJPEAW4APO_REFERENCE_STREAM_PROPERTIES@@@Z
 *     ?GetEffectsList@CAPOWrapperClient@@UEAAJPEAPEAU_GUID@@PEAIPEAX@Z
 *     ?GetExtendedProperties@CAPOWrapperClient@@UEAAJPEAW4EXTENDED_APO_FLAGS@@@Z
 *     ?GetInputChannelCount@CAPOWrapperClient@@UEAAJPEAI@Z
 *     ?GetLatency@CAPOWrapperClient@@UEAAJPEA_J@Z
 *     ?GetPreferredInputFormat@CAPOWrapperClient@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@@Z
 *     ?GetPreferredOutputFormat@CAPOWrapperClient@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@@Z
 *     ?GetRegistrationProperties@CAPOWrapperClient@@UEAAJPEAPEAUAPO_REG_PROPERTIES@@@Z
 *     ?Initialize@CStreamInstanceProxyImpl@@IEAAJ_J@Z
 *     ?InitializeAPOs@CAudioStream@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs@CBaseStreamGroupProxy@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs@CVolumeStrip@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeSystemEffectsInterfaceOOP@CAPOWrapperClient@@UEAAJPEAUIMMDevice@@PEAU_GUID@@U3@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?IsInputFormatSupported@CAPOWrapperClient@@UEAAJPEAUIAudioMediaType@@0PEAPEAU2@@Z
 *     ?IsOutputFormatSupported@CAPOWrapperClient@@UEAAJPEAUIAudioMediaType@@0PEAPEAU2@@Z
 *     ?Reset@CAPOWrapperClient@@UEAAJXZ
 *     ?RuntimeClassInitialize@CAPOWrapperClient@@QEAAJPEBGW4APO_TYPE@@AEBU_GUID@@@Z
 *     ?RuntimeClassInitialize@CProcessSubmixProxy@@QEAAJPEBUProcessSubmixParams@@PEAUPROCESS_SUBMIX_DESCRIPTOR@@PEAUIStreamGroupProxy@@K@Z
 *     ?RuntimeClassInitialize@CSharedStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@PEAUSTREAM_GROUP_DESCRIPTOR@@KPEAUIAudioModeEffectsWatcher@@@Z
 *     ?StartStream@CProcessSubmixProxy@@UEAAJPEAUIStreamInstance@@@Z
 *     ?StartStream@CSharedStreamGroupProxy@@UEAAJPEAUIStreamInstance@@@Z
 *     ?StartStream@CStreamInstanceProxyImpl@@IEAAJXZ
 *     ?StopStream@CProcessSubmixProxy@@UEAAJPEAUIStreamInstance@@@Z
 *     ?StopStream@CSharedStreamGroupProxy@@UEAAJPEAUIStreamInstance@@@Z
 *     ?StopStream@CStreamInstanceProxyImpl@@IEAAJXZ
 *     _lambda_770646503f990d9548609e28c8400634_::operator()
 *     _lambda_b5e86415d328fa3ae63027eda0978d04_::operator()
 * Callees:
 *     ?StringCchPrintfExA@@YAJPEAD_KPEAPEADPEA_KKPEBDZZ
 */

LARGE_INTEGER *__fastcall CPerfTracker::CPerfTracker(
        LARGE_INTEGER *lpPerformanceCount,
        const struct _tlgProvider_t *a2,
        const char *a3,
        const char *const a4)
{
  LARGE_INTEGER *v5; // rbx
  LARGE_INTEGER *v7; // rcx
  __int64 v8; // rdx
  const char *v9; // r14
  char v10; // al
  _BYTE *v11; // rax

  lpPerformanceCount->QuadPart = 0LL;
  v5 = lpPerformanceCount + 11;
  lpPerformanceCount[1].QuadPart = 0LL;
  lpPerformanceCount[2].QuadPart = 0LL;
  v7 = lpPerformanceCount + 3;
  *(_OWORD *)&v7->LowPart = 0LL;
  *(_OWORD *)&v7[2].LowPart = 0LL;
  *(_OWORD *)&v7[4].LowPart = 0LL;
  *(_OWORD *)&v7[6].LowPart = 0LL;
  *(_OWORD *)&v5->LowPart = 0LL;
  *(_OWORD *)&v5[2].LowPart = 0LL;
  *(_OWORD *)&v5[4].LowPart = 0LL;
  *(_OWORD *)&v5[6].LowPart = 0LL;
  *(_OWORD *)&v5[8].LowPart = 0LL;
  *(_OWORD *)&v5[10].LowPart = 0LL;
  *(_OWORD *)&v5[12].LowPart = 0LL;
  *(_OWORD *)&v5[14].LowPart = 0LL;
  lpPerformanceCount[29].QuadPart = (LONGLONG)a2;
  StringCchPrintfExA(
    (char *)v7,
    0x40uLL,
    (char **)&lpPerformanceCount[27],
    (unsigned __int64 *)&lpPerformanceCount[28].QuadPart,
    0,
    "%s",
    a3);
  StringCchPrintfExA((char *)lpPerformanceCount[27].QuadPart, lpPerformanceCount[28].QuadPart, 0LL, 0LL, 0, "-Start");
  if ( a4 )
  {
    v8 = 128LL;
    v9 = (const char *)(a4 - (const char *const)v5);
    do
    {
      if ( v8 == -2147483518 )
      {
        break;
      }
      v10 = *((_BYTE *)&v5->QuadPart + (_QWORD)v9);
      if ( !v10 )
      {
        break;
      }
      LOBYTE(v5->LowPart) = v10;
      v5 = (LARGE_INTEGER *)((char *)v5 + 1);
      --v8;
    }
    while ( v8 );
    v11 = (char *)&v5[-1].QuadPart + 7;
    if ( v8 )
    {
      v11 = v5;
    }
    *v11 = 0;
  }
  QueryPerformanceCounter(lpPerformanceCount);
  QueryPerformanceFrequency(lpPerformanceCount + 2);
  return lpPerformanceCount;
}
