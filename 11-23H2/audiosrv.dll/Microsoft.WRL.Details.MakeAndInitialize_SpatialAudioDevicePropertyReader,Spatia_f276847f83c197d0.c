/*
 * XREFs of ??$MakeAndInitialize@VSpatialAudioDevicePropertyReader@@V1@AEAPEBGAEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAVSpatialAudioDevicePropertyReader@@AEAPEBGAEAPEAUIPropertyStore@@@Z
 * Callers:
 *     Create_SpatialAudioDevicePropertyReader
 * Callees:
 *     ??0SpatialAudioDevicePropertyReader@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@SpatialAudioDevicePropertyReader@@QEAAJPEBGPEAUIPropertyStore@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SpatialAudioDevicePropertyReader,SpatialAudioDevicePropertyReader,unsigned short const * &,IPropertyStore * &>(
        SpatialAudioDevicePropertyReader **a1,
        const unsigned __int16 **a2,
        struct IPropertyStore **a3)
{
  void *v6; // rax
  SpatialAudioDevicePropertyReader *v7; // rbx
  __int64 v8; // r9
  int v9; // edi
  void *v11; // [rsp+40h] [rbp+8h] BYREF
  SpatialAudioDevicePropertyReader *v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  if ( !v6 )
  {
    v9 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v11);
    return (unsigned int)v9;
  }
  v7 = SpatialAudioDevicePropertyReader::SpatialAudioDevicePropertyReader((SpatialAudioDevicePropertyReader *)v6);
  v12 = v7;
  v11 = 0LL;
  v9 = SpatialAudioDevicePropertyReader::RuntimeClassInitialize(v7, *a2, *a3, v8);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v12);
    goto LABEL_8;
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(SpatialAudioDevicePropertyReader *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  *a1 = v7;
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v12);
  return 0LL;
}
