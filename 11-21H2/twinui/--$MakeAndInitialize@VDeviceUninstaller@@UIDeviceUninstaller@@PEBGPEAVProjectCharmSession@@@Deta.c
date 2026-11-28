/*
 * XREFs of ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGPEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEAPEAVProjectCharmSession@@@Z @ 0x180388DE4
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x18038A920 (-StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0DeviceUninstaller@@QEAA@XZ @ 0x180388FF0 (--0DeviceUninstaller@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z @ 0x18038C974 (-RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DeviceUninstaller,IDeviceUninstaller,unsigned short const *,ProjectCharmSession *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        _QWORD *a3)
{
  DeviceUninstaller *v6; // rax
  int v7; // edi
  DeviceUninstaller *v8; // rbx

  *a1 = 0LL;
  v6 = (DeviceUninstaller *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = DeviceUninstaller::DeviceUninstaller(v6);
    v7 = DeviceUninstaller::RuntimeClassInitialize(
           v8,
           *a2,
           (struct IDeviceUninstallerListener *)((*a3 + 24LL) & -(__int64)(*a3 != 0LL)));
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(DeviceUninstaller *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_419805e2_7a68_45fe_899f_a7c67b9f1337,
             a1);
    if ( v8 )
      (*(void (__fastcall **)(DeviceUninstaller *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
