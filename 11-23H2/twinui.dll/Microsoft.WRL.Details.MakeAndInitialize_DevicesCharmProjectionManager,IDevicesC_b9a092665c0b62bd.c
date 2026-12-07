/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z
 * Callers:
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z
 * Callees:
 *     ??0DevicesCharmProjectionManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManager,IDevicesCharmProjectionManager,>(
        __int64 a1)
{
  DevicesCharmProjectionManager *v1; // rax
  DevicesCharmProjectionManager *v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager = 0LL;
  v1 = (DevicesCharmProjectionManager *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v1;
  if ( v1 )
  {
    v3 = DevicesCharmProjectionManager::DevicesCharmProjectionManager(v1);
    v4 = (**(__int64 (__fastcall ***)(DevicesCharmProjectionManager *, GUID *, struct IDevicesCharmProjectionManager **))v3)(
           v3,
           &GUID_1d81f0a7_cd3a_48ea_8865_b405c773e280,
           &DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager);
    (*(void (__fastcall **)(DevicesCharmProjectionManager *))(*(_QWORD *)v3 + 16LL))(v3);
    return v4;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v5);
    return 2147942414LL;
  }
}
