/*
 * XREFs of ??$MakeAndInitialize@VCCustomAudioEndpointResourceManagerCache@@UIEndpointResourceManagerProvider@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIEndpointResourceManagerProvider@@@Z
 * Callers:
 *     ?InitializeCustomEndpointResourceManagerProvider@@YAJPEAPEAUIEndpointResourceManagerProvider@@@Z
 * Callees:
 *     ??0CCustomAudioEndpointResourceManagerCache@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCustomAudioEndpointResourceManagerCache,IEndpointResourceManagerProvider,>(
        _QWORD *a1)
{
  void *v2; // rax
  CCustomAudioEndpointResourceManagerCache *v3; // rdi
  unsigned int v4; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v3 = CCustomAudioEndpointResourceManagerCache::CCustomAudioEndpointResourceManagerCache((CCustomAudioEndpointResourceManagerCache *)v2);
    v4 = (**(__int64 (__fastcall ***)(CCustomAudioEndpointResourceManagerCache *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_f4f46e04_decd_4a21_961b_5de15d9870a3,
           a1);
    (*(void (__fastcall **)(CCustomAudioEndpointResourceManagerCache *))(*(_QWORD *)v3 + 16LL))(v3);
    return v4;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v6);
    return 2147942414LL;
  }
}
