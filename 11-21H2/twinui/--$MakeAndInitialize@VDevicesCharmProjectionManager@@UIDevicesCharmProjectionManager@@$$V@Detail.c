/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x18038523C
 * Callers:
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180386988 (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0DevicesCharmProjectionManager@@QEAA@XZ @ 0x1803857D8 (--0DevicesCharmProjectionManager@@QEAA@XZ.c)
 */

__int64 Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManager,IDevicesCharmProjectionManager,>()
{
  DevicesCharmProjectionManager *v0; // rax
  unsigned int v1; // edi
  DevicesCharmProjectionManager *v2; // rbx

  DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager = 0LL;
  v0 = (DevicesCharmProjectionManager *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v0 )
  {
    v2 = DevicesCharmProjectionManager::DevicesCharmProjectionManager(v0);
    v1 = (**(__int64 (__fastcall ***)(DevicesCharmProjectionManager *, GUID *, struct IDevicesCharmProjectionManager **))v2)(
           v2,
           &GUID_1d81f0a7_cd3a_48ea_8865_b405c773e280,
           &DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager);
    (*(void (__fastcall **)(DevicesCharmProjectionManager *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
