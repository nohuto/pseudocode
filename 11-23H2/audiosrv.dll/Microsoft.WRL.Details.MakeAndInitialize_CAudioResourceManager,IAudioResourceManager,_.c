/*
 * XREFs of ??$MakeAndInitialize@VCAudioResourceManager@@UIAudioResourceManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIAudioResourceManager@@@Z
 * Callers:
 *     ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 * Callees:
 *     ??0CAudioResourceManager@@QEAA@XZ
 *     ??1?$ComPtr@VCAudioResourceManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIAudioResourceManager@@UIWeakReferenceSource@@UIAudioResourceControl@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioResourceManager@@UIAudioResourceControl@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CAudioResourceManager@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAudioResourceManager,IAudioResourceManager,>(void *a1)
{
  void *v1; // rax
  CAudioResourceManager *v2; // rbx
  int CanCastTo; // edi
  const struct _GUID *v4; // rcx
  const struct _GUID *v5; // r9
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  CAudioResourceManager *v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = a1;
  g_AudioResourceManager = 0LL;
  v1 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v1;
  if ( !v1 )
  {
    CanCastTo = -2147024882;
LABEL_12:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v7);
    return (unsigned int)CanCastTo;
  }
  v2 = CAudioResourceManager::CAudioResourceManager((CAudioResourceManager *)v1);
  v8 = v2;
  v7 = 0LL;
  CanCastTo = CAudioResourceManager::RuntimeClassInitialize(v2);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CAudioResourceManager>::~ComPtr<CAudioResourceManager>((__int64 *)&v8);
    goto LABEL_12;
  }
  g_AudioResourceManager = 0LL;
  if ( InlineIsEqualGUID(&GUID_cb15cc76_6b1a_4953_b7ac_bfe78d2379e3, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    g_AudioResourceManager = v2;
    (*(void (__fastcall **)(CAudioResourceManager *))(*(_QWORD *)v2 + 8LL))(v2);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAudioResourceManager,IWeakReferenceSource,IAudioResourceControl>::CanCastTo(
                  (__int64)v2 + 8,
                  v5,
                  (__int64)&g_AudioResourceManager);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(struct IAudioResourceManager *))(*(_QWORD *)g_AudioResourceManager + 8LL))(g_AudioResourceManager);
    }
  }
  if ( v2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioResourceManager,IAudioResourceControl>::Release((__int64)v2);
  }
  return (unsigned int)CanCastTo;
}
