/*
 * XREFs of ??$MakeAndInitialize@VSpatialAudioEncoderProperties@@V1@AEBU_GUID@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVSpatialAudioEncoderProperties@@AEBU_GUID@@AEAH@Z
 * Callers:
 *     ?CreateForEncoder@SpatialAudioEncoderPropertiesFactory@@UEAAJAEBU_GUID@@HPEAPEAUISpatialAudioEncoderProperties@@@Z
 * Callees:
 *     ??0SpatialAudioEncoderProperties@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@SpatialAudioEncoderProperties@@QEAAJAEBU_GUID@@H@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SpatialAudioEncoderProperties,SpatialAudioEncoderProperties,_GUID const &,int &>(
        SpatialAudioEncoderProperties **a1,
        struct _GUID *a2,
        int *a3)
{
  void *v6; // rax
  int v7; // edi
  SpatialAudioEncoderProperties *v8; // rbx
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  SpatialAudioEncoderProperties *v11; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v10);
    return (unsigned int)v7;
  }
  v8 = SpatialAudioEncoderProperties::SpatialAudioEncoderProperties((SpatialAudioEncoderProperties *)v6);
  v11 = v8;
  v10 = 0LL;
  v7 = SpatialAudioEncoderProperties::RuntimeClassInitialize(v8, a2, *a3);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v11);
    goto LABEL_5;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(SpatialAudioEncoderProperties *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  *a1 = v8;
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v11);
  return 0LL;
}
