/*
 * XREFs of ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGPEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEAPEAVProjectCharmSession@@@Z @ 0x180383DA0
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x1803858D0 (-StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0DeviceUninstaller@@QEAA@XZ @ 0x180383FBC (--0DeviceUninstaller@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z @ 0x1803878B4 (-RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DeviceUninstaller,IDeviceUninstaller,unsigned short const *,ProjectCharmSession *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        __int64 *a3)
{
  void *v6; // rax
  int v7; // ebx
  DeviceUninstaller *v8; // rax
  __int64 v9; // r8
  DeviceUninstaller *v10; // rdi
  const unsigned __int16 *v11; // rdx
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  DeviceUninstaller *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( v6 )
  {
    v8 = DeviceUninstaller::DeviceUninstaller((DeviceUninstaller *)v6);
    v9 = *a3;
    v10 = v8;
    v13 = 0LL;
    v11 = *a2;
    v14 = v8;
    v7 = DeviceUninstaller::RuntimeClassInitialize(
           v8,
           v11,
           (struct IDeviceUninstallerListener *)((v9 + 24) & -(__int64)(v9 != 0)));
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(DeviceUninstaller *, GUID *, _QWORD *))v10)(
             v10,
             &GUID_419805e2_7a68_45fe_899f_a7c67b9f1337,
             a1);
      (*(void (__fastcall **)(DeviceUninstaller *))(*(_QWORD *)v10 + 16LL))(v10);
      return (unsigned int)v7;
    }
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v14);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v13);
  return (unsigned int)v7;
}
