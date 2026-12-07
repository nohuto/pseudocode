/*
 * XREFs of ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGPEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEAPEAVProjectCharmSession@@@Z
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z
 * Callees:
 *     ??0DeviceUninstaller@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DeviceUninstaller,IDeviceUninstaller,unsigned short const *,ProjectCharmSession *>(
        _QWORD *a1,
        char **a2,
        __int64 *a3)
{
  DeviceUninstaller *v6; // rax
  int v7; // ebx
  DeviceUninstaller *v8; // rax
  __int64 v9; // r8
  DeviceUninstaller *v10; // rdi
  char *v11; // rdx
  DeviceUninstaller *v13; // [rsp+40h] [rbp+8h] BYREF
  DeviceUninstaller *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (DeviceUninstaller *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( v6 )
  {
    v8 = DeviceUninstaller::DeviceUninstaller(v6);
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
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v13);
  return (unsigned int)v7;
}
