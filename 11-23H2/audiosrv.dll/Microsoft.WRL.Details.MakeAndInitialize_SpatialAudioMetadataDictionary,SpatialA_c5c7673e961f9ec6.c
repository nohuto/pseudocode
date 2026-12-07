/*
 * XREFs of ??$MakeAndInitialize@VSpatialAudioMetadataDictionary@@V1@W4DictionaryLoadKind@@AEBU_GUID@@AEAG$$TAEAPEAEAEAI@Details@WRL@Microsoft@@YAJPEAPEAVSpatialAudioMetadataDictionary@@$$QEAW4DictionaryLoadKind@@AEBU_GUID@@AEAG$$QEA$$TAEAPEAEAEAI@Z
 * Callers:
 *     Create_SpatialAudioMetadataDictionaryFromData
 * Callees:
 *     ??0SpatialAudioMetadataDictionary@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@SpatialAudioMetadataDictionary@@QEAAJW4DictionaryLoadKind@@AEBU_GUID@@GPEBGPEAEI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 Microsoft::WRL::Details::MakeAndInitialize<SpatialAudioMetadataDictionary,SpatialAudioMetadataDictionary,enum DictionaryLoadKind,_GUID const &,unsigned short &,std::nullptr_t,unsigned char * &,unsigned int &>(
        SpatialAudioMetadataDictionary **a1,
        int *a2,
        const CHAR *a3,
        ...)
{
  void *v6; // rax
  int v7; // edi
  SpatialAudioMetadataDictionary *v8; // rbx
  size_t v10; // [rsp+30h] [rbp-28h]
  SpatialAudioMetadataDictionary *v11; // [rsp+60h] [rbp+8h] BYREF
  void *v12; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  unsigned __int16 **v14; // [rsp+80h] [rbp+28h]
  __int64 *v15; // [rsp+88h] [rbp+30h]
  _DWORD *v16; // [rsp+90h] [rbp+38h]
  va_list va1; // [rsp+98h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, void *);
  v14 = va_arg(va1, unsigned __int16 **);
  v15 = va_arg(va1, __int64 *);
  v16 = va_arg(va1, _DWORD *);
  *a1 = 0LL;
  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>((void **)va);
    return (unsigned int)v7;
  }
  v8 = SpatialAudioMetadataDictionary::SpatialAudioMetadataDictionary((SpatialAudioMetadataDictionary *)v6);
  v11 = v8;
  v12 = 0LL;
  LODWORD(v10) = *v16;
  v7 = SpatialAudioMetadataDictionary::RuntimeClassInitialize((__int64)v8, *a2, a3, *v15, *v14, (void *)*v15, v10);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v11);
    goto LABEL_5;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(SpatialAudioMetadataDictionary *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  *a1 = v8;
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v11);
  return 0LL;
}
