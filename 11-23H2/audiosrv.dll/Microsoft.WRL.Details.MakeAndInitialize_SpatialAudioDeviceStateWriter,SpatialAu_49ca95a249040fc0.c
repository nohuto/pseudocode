/*
 * XREFs of ??$MakeAndInitialize@VSpatialAudioDeviceStateWriter@@V1@AEAPEBGAEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAVSpatialAudioDeviceStateWriter@@AEAPEBGAEAPEAUIPropertyStore@@@Z
 * Callers:
 *     Create_SpatialAudioDeviceStateWriter
 * Callees:
 *     ??0SpatialAudioDeviceStateWriter@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@SpatialAudioIO@@QEAAJPEBGPEAUIPropertyStore@@@Z
 *     ?InternalRelease@?$ComPtr@VSpatialAudioDeviceStateReader@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SpatialAudioDeviceStateWriter,SpatialAudioDeviceStateWriter,unsigned short const * &,IPropertyStore * &>(
        SpatialAudioDeviceStateWriter **a1,
        const unsigned __int16 **a2,
        struct IPropertyStore **a3)
{
  void *v6; // rax
  SpatialAudioDeviceStateWriter *v7; // rbx
  int v8; // edi
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  SpatialAudioDeviceStateWriter *v11; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x290uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  if ( !v6 )
  {
    v8 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v10);
    return (unsigned int)v8;
  }
  v7 = SpatialAudioDeviceStateWriter::SpatialAudioDeviceStateWriter((SpatialAudioDeviceStateWriter *)v6);
  v11 = v7;
  v10 = 0LL;
  v8 = SpatialAudioIO::Initialize(v7, *a2, *a3);
  if ( v8 < 0 )
  {
    Microsoft::WRL::ComPtr<SpatialAudioDeviceStateReader>::InternalRelease((__int64 *)&v11);
    goto LABEL_8;
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v7 + 71) + 8LL))((__int64)v7 + 568);
  }
  *a1 = v7;
  Microsoft::WRL::ComPtr<SpatialAudioDeviceStateReader>::InternalRelease((__int64 *)&v11);
  return 0LL;
}
