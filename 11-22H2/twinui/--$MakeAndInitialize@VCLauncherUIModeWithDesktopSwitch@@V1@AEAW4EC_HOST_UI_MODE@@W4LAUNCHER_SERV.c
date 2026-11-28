/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIModeWithDesktopSwitch@@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x180408FFC
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1804090D4 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1804090D4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CLauncherUIModeWithDesktopSwitch@@QEAA@XZ @ 0x180409214 (--0CLauncherUIModeWithDesktopSwitch@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
        CLauncherUIModeWithDesktopSwitch **a1,
        _DWORD *a2,
        int *a3,
        __int64 *a4)
{
  CLauncherUIModeWithDesktopSwitch *v8; // rax
  CLauncherUIModeWithDesktopSwitch *v10; // rbx
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v13; // rcx
  CLauncherUIModeWithDesktopSwitch *v14; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CLauncherUIModeWithDesktopSwitch *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v8;
  if ( v8 )
  {
    v10 = CLauncherUIModeWithDesktopSwitch::CLauncherUIModeWithDesktopSwitch(v8);
    v11 = *a4;
    v12 = *a3;
    *((_DWORD *)v10 + 39) = *a2;
    v13 = *(_QWORD *)v10;
    v14 = v10;
    *((_DWORD *)v10 + 38) = v12;
    (*(void (__fastcall **)(CLauncherUIModeWithDesktopSwitch *, __int64))(v13 + 24))(v10, v11);
    if ( v10 )
      (*(void (__fastcall **)(CLauncherUIModeWithDesktopSwitch *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v14);
    return 2147942414LL;
  }
}
