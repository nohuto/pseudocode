/*
 * XREFs of ??$MakeAndInitialize@VCSpatialAudioResourceManager@Sarm@@UISpatialAudioResourceManager@@AEAPEAUIAudioPolicyManager@@@Details@WRL@Microsoft@@YAJPEAPEAUISpatialAudioResourceManager@@AEAPEAUIAudioPolicyManager@@@Z
 * Callers:
 *     ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 * Callees:
 *     ??0CSpatialAudioResourceManager@Sarm@@QEAA@XZ
 *     ??1?$ComPtr@VCSpatialAudioResourceManager@Sarm@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISpatialAudioResourceManager@@UIAudioAppVolumePolicyChange@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CSpatialAudioResourceManager@Sarm@@QEAAJPEAUIAudioPolicyManager@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Sarm::CSpatialAudioResourceManager,ISpatialAudioResourceManager,IAudioPolicyManager * &>(
        void *a1,
        struct IAudioPolicyManager **a2)
{
  void *v3; // rax
  Sarm::CSpatialAudioResourceManager *v4; // rbx
  volatile int *v5; // rdx
  unsigned int v6; // edi
  const struct _GUID *v7; // rcx
  const struct _GUID *v8; // rcx
  volatile int *v9; // rdx
  BOOL IsEqualGUID; // eax
  struct ISpatialAudioResourceManager *v12; // r8
  void *v13; // [rsp+30h] [rbp+8h] BYREF
  Sarm::CSpatialAudioResourceManager *v14; // [rsp+40h] [rbp+18h] BYREF
  void *v15; // [rsp+48h] [rbp+20h]

  v13 = a1;
  g_SpatialAudioResourceManager = 0LL;
  v3 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v3;
  v14 = (Sarm::CSpatialAudioResourceManager *)v3;
  if ( !v3 )
  {
    v6 = -2147024882;
LABEL_12:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v13);
    return v6;
  }
  v15 = v3;
  v4 = Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager((Sarm::CSpatialAudioResourceManager *)v3);
  v14 = v4;
  v13 = 0LL;
  v6 = Sarm::CSpatialAudioResourceManager::RuntimeClassInitialize(v4, *a2);
  if ( (v6 & 0x80000000) != 0 )
  {
    Microsoft::WRL::ComPtr<Sarm::CSpatialAudioResourceManager>::~ComPtr<Sarm::CSpatialAudioResourceManager>(
      (__int64 *)&v14,
      v5);
    goto LABEL_12;
  }
  g_SpatialAudioResourceManager = 0LL;
  if ( InlineIsEqualGUID(&GUID_2c794bb5_12d9_433a_b0a1_e3e5c6f54b6b, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    g_SpatialAudioResourceManager = v4;
    (*(void (__fastcall **)(Sarm::CSpatialAudioResourceManager *))(*(_QWORD *)v4 + 8LL))(v4);
    v6 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, v7) )
    {
      g_SpatialAudioResourceManager = v4;
      v6 = 0;
      v9 = (volatile int *)v4;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(v8, &GUID_e60ae324_1652_4fcc_a7f2_36aab2a4f68b);
      v9 = 0LL;
      if ( IsEqualGUID )
      {
        g_SpatialAudioResourceManager = v12;
        v9 = (volatile int *)v12;
      }
      v6 = !IsEqualGUID ? 0x80004002 : 0;
      if ( !IsEqualGUID )
      {
        goto LABEL_7;
      }
    }
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v9 + 8LL))(v9);
  }
LABEL_7:
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISpatialAudioResourceManager,IAudioAppVolumePolicyChange>::Release(
      (__int64)v4,
      v9);
  }
  return v6;
}
