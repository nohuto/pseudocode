/*
 * XREFs of ??$MakeAndInitialize@VCBtLeAudioResourceManager@@UIBtAudioResourceManager@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIBtAudioResourceManager@@AEAU_GUID@@@Z
 * Callers:
 *     ?TryGetResourceManagerService@CCustomAudioEndpointResourceManagerCache@@UEAAJPEAVCEndpointCharacteristics@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CBtLeAudioResourceManager@@QEAA@XZ
 *     ??1?$ComPtr@VCAudioStream@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CBtLeAudioResourceManager@@QEAAJU_GUID@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBtLeAudioResourceManager,IBtAudioResourceManager,_GUID &>(
        _QWORD *a1,
        struct _GUID *a2)
{
  void *v4; // rax
  int v5; // ebx
  struct _GUID *v6; // rdi
  struct _GUID v8; // [rsp+20h] [rbp-18h] BYREF
  void *v9; // [rsp+40h] [rbp+8h] BYREF
  struct _GUID *v10; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x1F8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( v4 )
  {
    v6 = (struct _GUID *)CBtLeAudioResourceManager::CBtLeAudioResourceManager((CBtLeAudioResourceManager *)v4);
    v10 = v6;
    v9 = 0LL;
    v8 = *a2;
    v5 = CBtLeAudioResourceManager::RuntimeClassInitialize(v6, &v8);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(struct _GUID *, GUID *, _QWORD *))&v6->Data1)(
             v6,
             &GUID_19c0b8fb_6913_4145_a14a_555adcca25cf,
             a1);
      (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v6->Data1 + 16LL))(v6);
      return (unsigned int)v5;
    }
    Microsoft::WRL::ComPtr<CAudioStream>::~ComPtr<CAudioStream>(&v10);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v9);
  return (unsigned int)v5;
}
