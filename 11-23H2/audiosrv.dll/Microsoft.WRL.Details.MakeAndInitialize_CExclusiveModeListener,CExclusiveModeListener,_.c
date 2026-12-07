/*
 * XREFs of ??$MakeAndInitialize@VCExclusiveModeListener@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCExclusiveModeListener@@@Z
 * Callers:
 *     ?OnStreamConnectedToSaDevice@CSpatialAudioResourceManager@Sarm@@UEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@@Z
 * Callees:
 *     ??0CExclusiveModeListener@@QEAA@XZ
 *     ??1?$ComPtr@VCExclusiveModeListener@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMMNotificationClient@@UIMixedRealitySpatialAudioFormatPolicyChange@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CExclusiveModeListener@@QEAAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExclusiveModeListener,CExclusiveModeListener,>(
        CExclusiveModeListener **a1)
{
  void *v2; // rax
  int v3; // edi
  CExclusiveModeListener *v4; // rbx
  volatile int *v5; // rdx
  void *v7; // [rsp+40h] [rbp+8h] BYREF
  CExclusiveModeListener *v8; // [rsp+48h] [rbp+10h] BYREF
  void *v9; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v8 = (CExclusiveModeListener *)v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v7);
    return (unsigned int)v3;
  }
  v9 = v2;
  v4 = CExclusiveModeListener::CExclusiveModeListener((CExclusiveModeListener *)v2);
  v8 = v4;
  v7 = 0LL;
  v3 = CExclusiveModeListener::RuntimeClassInitialize(v4);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<CExclusiveModeListener>::~ComPtr<CExclusiveModeListener>((__int64 *)&v8, v5);
    goto LABEL_5;
  }
  if ( v4 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CExclusiveModeListener *)((char *)v4 + 52), v5);
  }
  *a1 = v4;
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMMNotificationClient,IMixedRealitySpatialAudioFormatPolicyChange,Microsoft::WRL::FtmBase>::Release(
      (__int64)v4,
      v5);
  }
  return 0LL;
}
