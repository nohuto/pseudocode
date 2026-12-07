/*
 * XREFs of ??$MakeAndInitialize@VDynamicAudioEndpointManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDynamicAudioEndpointManager@@@Z
 * Callers:
 *     ?Initialize@AudioSessionManagerProvider@@YAJXZ
 * Callees:
 *     ??0DynamicAudioEndpointManager@@QEAA@XZ
 *     ??1?$ComPtr@VCAudioStream@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@DynamicAudioEndpointManager@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DynamicAudioEndpointManager,DynamicAudioEndpointManager,>(
        DynamicAudioEndpointManager **a1)
{
  void *v2; // rax
  DynamicAudioEndpointManager *v3; // rbx
  int v4; // edi
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  DynamicAudioEndpointManager *v7; // [rsp+48h] [rbp+10h] BYREF
  void *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(0x3E0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = (DynamicAudioEndpointManager *)v2;
  if ( !v2 )
  {
    v4 = -2147024882;
LABEL_10:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v6);
    return (unsigned int)v4;
  }
  v8 = v2;
  v3 = DynamicAudioEndpointManager::DynamicAudioEndpointManager((DynamicAudioEndpointManager *)v2);
  v7 = v3;
  v6 = 0LL;
  v4 = DynamicAudioEndpointManager::RuntimeClassInitialize(v3);
  if ( v4 < 0 )
  {
    Microsoft::WRL::ComPtr<CAudioStream>::~ComPtr<CAudioStream>(&v7);
    goto LABEL_10;
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(DynamicAudioEndpointManager *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  *a1 = v3;
  if ( v3 )
  {
    (*(void (__fastcall **)(DynamicAudioEndpointManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
