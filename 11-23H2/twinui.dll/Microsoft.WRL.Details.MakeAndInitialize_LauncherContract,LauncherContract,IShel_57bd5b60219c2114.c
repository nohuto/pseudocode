/*
 * XREFs of ??$MakeAndInitialize@VLauncherContract@@V1@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YAJPEAPEAVLauncherContract@@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Z
 * Callers:
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0LauncherContract@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LauncherContract,LauncherContract,IShellTargetingContractManager * &,IImmersiveMonitorManager * &>(
        LauncherContract **a1,
        struct IShellTargetingContractManager **a2,
        struct IImmersiveMonitorManager **a3)
{
  LauncherContract *v6; // rax
  LauncherContract *v7; // rax
  struct IImmersiveMonitorManager *v8; // r8
  struct IShellTargetingContractManager *v9; // rdx
  LauncherContract *v10; // rbx
  int v11; // edi
  LauncherContract *v13; // [rsp+40h] [rbp+8h] BYREF
  LauncherContract *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (LauncherContract *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( !v6 )
  {
    v11 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v13);
    return (unsigned int)v11;
  }
  v7 = LauncherContract::LauncherContract(v6);
  v8 = *a3;
  v9 = *a2;
  v10 = v7;
  v13 = 0LL;
  v14 = v7;
  v11 = LauncherContract::RuntimeClassInitialize(v7, v9, v8);
  if ( v11 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    goto LABEL_8;
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(LauncherContract *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  *a1 = v10;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return 0LL;
}
