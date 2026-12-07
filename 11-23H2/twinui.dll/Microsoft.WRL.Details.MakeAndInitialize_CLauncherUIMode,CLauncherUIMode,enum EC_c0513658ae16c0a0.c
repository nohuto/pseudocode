/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z
 * Callees:
 *     ??0CLauncherUIMode@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@QEAAXPEAVCLauncherUIMode@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
        CLauncherUIMode **a1,
        _DWORD *a2,
        int *a3)
{
  CLauncherUIMode *v6; // rax
  CLauncherUIMode *v8; // rax
  int v9; // ecx
  CLauncherUIMode *v10; // rbx
  CLauncherUIMode *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (CLauncherUIMode *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  if ( v6 )
  {
    v8 = CLauncherUIMode::CLauncherUIMode(v6);
    v11 = 0LL;
    Microsoft::WRL::ComPtr<CLauncherUIMode>::Attach((__int64 *)&v11, (__int64)v8);
    v9 = *a3;
    v10 = v11;
    *((_DWORD *)v11 + 39) = *a2;
    *((_DWORD *)v10 + 38) = v9;
    (*(void (__fastcall **)(CLauncherUIMode *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v11);
    return 2147942414LL;
  }
}
