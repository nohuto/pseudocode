/*
 * XREFs of ??$MakeAndInitialize@VCCpuMemoryBufferFactory@@UIDeviceGraphBufferFactory@@AEB_KAEB_KAEB_K@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphBufferFactory@@AEB_K11@Z
 * Callers:
 *     ?CreateCpuMemoryBufferFactory@@YAJ_K00PEAPEAUIDeviceGraphBufferFactory@@@Z
 * Callees:
 *     ??0CCpuMemoryBufferFactory@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioSystemEffectsPropertyChangeNotificationClient@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CCpuMemoryBufferFactory@@QEAAJ_K00@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCpuMemoryBufferFactory,IDeviceGraphBufferFactory,unsigned __int64 const &,unsigned __int64 const &,unsigned __int64 const &>(
        CCpuMemoryBufferFactory **a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  CCpuMemoryBufferFactory *v8; // rax
  CCpuMemoryBufferFactory *v9; // rbx
  volatile int *v10; // rdx
  int v11; // edi
  volatile int *v12; // rdx

  *a1 = 0LL;
  v8 = (CCpuMemoryBufferFactory *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CCpuMemoryBufferFactory::CCpuMemoryBufferFactory(v8);
    v11 = CCpuMemoryBufferFactory::RuntimeClassInitialize(v9, *a2, *a3, *a4);
    if ( v11 < 0 )
    {
      if ( v9 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioSystemEffectsPropertyChangeNotificationClient>::Release(
          (__int64)v9,
          v10);
      }
    }
    else
    {
      *a1 = v9;
      (*(void (__fastcall **)(CCpuMemoryBufferFactory *))(*(_QWORD *)v9 + 8LL))(v9);
      if ( v9 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioSystemEffectsPropertyChangeNotificationClient>::Release(
          (__int64)v9,
          v12);
      }
      return 0;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
