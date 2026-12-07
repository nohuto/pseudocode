/*
 * XREFs of Create_SpatialAudioDevicePropertyReader
 * Callers:
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 *     ?GetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 *     ?GetInternalModePriorityList@@YAPEBUModeList@@W4SYSTEM_AUDIO_STREAM_TYPE@@KPEAVCEndpointCharacteristics@@H@Z
 *     ?GetSpatialRenderingMode@CEndpointCharacteristics@@QEAAXPEAI@Z
 *     ?GetVirtualSurroundEffectMode@CEndpointCharacteristics@@QEAAIXZ
 *     ?Initialize@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 *     ?LoadDictionary@SpatialAudioMetadataDictionary@@AEAAJAEBU_GUID@@PEBG@Z
 *     ?OnStreamConnectedToSaDevice@CSpatialAudioResourceManager@Sarm@@UEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@SpatialAudioDevicePropertyReader@@QEAAJPEBGPEAUIPropertyStore@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_SpatialAudioDevicePropertyReader(
        unsigned __int16 *a1,
        struct IPropertyStore *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rsi
  __int64 v10; // r9
  int v11; // esi
  int v12; // ebx
  __int64 v13; // rcx
  unsigned __int8 *v15; // rdx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp-10h] BYREF
  const CHAR *v17; // [rsp+48h] [rbp-8h] BYREF
  void *v18; // [rsp+90h] [rbp+40h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF

  v16 = 0LL;
  if ( !a3 )
  {
    v12 = -2147024809;
    if ( (unsigned int)dword_1801D12E8 <= 2 )
    {
      goto LABEL_8;
    }
    LODWORD(v18) = -2147024809;
    LODWORD(v19) = 181;
    v15 = byte_1801A80D3;
    goto LABEL_13;
  }
  *a3 = 0LL;
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v16);
  v16 = 0LL;
  v7 = operator new(0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (__int64)v7;
  v18 = v7;
  if ( !v7 )
  {
    v12 = -2147024882;
    v11 = -2147024882;
LABEL_16:
    Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v18);
    if ( (unsigned int)dword_1801D12E8 <= 2 )
    {
      goto LABEL_8;
    }
    LODWORD(v18) = v11;
    LODWORD(v19) = 186;
    v15 = (unsigned __int8 *)&unk_1801A810D;
LABEL_13:
    v17 = "Create_SpatialAudioDevicePropertyReader";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)a1,
      v15,
      (__int64)a3,
      a4,
      &v17,
      (__int64)&v19,
      (__int64)&v18);
    goto LABEL_8;
  }
  v9 = v7 + 1;
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v7 + 1));
  *(_DWORD *)(v8 + 44) = 1;
  *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISpatialAudioDevicePropertyReader,Microsoft::WRL::FtmBase>::`vftable'{for `ISpatialAudioDevicePropertyReader'};
  *v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISpatialAudioDevicePropertyReader,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)v8 = &SpatialAudioDevicePropertyReader::`vftable'{for `ISpatialAudioDevicePropertyReader'};
  *v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISpatialAudioDevicePropertyReader,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)(v8 + 48) = 0LL;
  *(_QWORD *)(v8 + 56) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v8 + 64), 0, 0);
  *(_QWORD *)(v8 + 400) = 0LL;
  *(_QWORD *)(v8 + 408) = 0LL;
  *(_QWORD *)(v8 + 416) = 0LL;
  *(_DWORD *)(v8 + 424) = 0;
  *(_QWORD *)(v8 + 504) = 0LL;
  *(_DWORD *)(v8 + 512) = 0;
  v19 = v8;
  v18 = 0LL;
  v11 = SpatialAudioDevicePropertyReader::RuntimeClassInitialize((SpatialAudioDevicePropertyReader *)v8, a1, a2, v10);
  if ( v11 < 0 )
  {
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v19);
    v12 = v11;
    goto LABEL_16;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v8;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v12 = (**v16)(v16, &GUID_dfe7590f_ea77_4947_ace8_25b8f512a67d, a3);
  if ( v12 < 0 )
  {
    *a3 = 0LL;
  }
LABEL_8:
  v13 = (__int64)v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v12;
}
