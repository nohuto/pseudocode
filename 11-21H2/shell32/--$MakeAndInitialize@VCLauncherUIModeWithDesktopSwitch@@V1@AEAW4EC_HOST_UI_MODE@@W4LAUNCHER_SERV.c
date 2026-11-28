/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIModeWithDesktopSwitch@@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1805F8AB8
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1805F8B88 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1805F8B88.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CLauncherUIModeWithDesktopSwitch@@QEAA@XZ @ 0x1805F8D6C (--0CLauncherUIModeWithDesktopSwitch@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
        CLauncherUIModeWithDesktopSwitch **a1,
        _DWORD *a2,
        int *a3,
        __int64 *a4)
{
  unsigned int v6; // edi
  CLauncherUIModeWithDesktopSwitch *v9; // rax
  CLauncherUIModeWithDesktopSwitch *v10; // rax
  __int64 v11; // rdx
  CLauncherUIModeWithDesktopSwitch *v12; // rbx
  int v13; // ecx
  __int64 v14; // rax
  CLauncherUIModeWithDesktopSwitch *v16; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  *a1 = 0LL;
  v9 = (CLauncherUIModeWithDesktopSwitch *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CLauncherUIModeWithDesktopSwitch::CLauncherUIModeWithDesktopSwitch(v9);
    v11 = *a4;
    v12 = v10;
    v13 = *a3;
    v16 = v10;
    *((_DWORD *)v10 + 39) = *a2;
    v14 = *(_QWORD *)v10;
    *((_DWORD *)v12 + 38) = v13;
    (*(void (__fastcall **)(CLauncherUIModeWithDesktopSwitch *, __int64))(v14 + 24))(v12, v11);
    (*(void (__fastcall **)(CLauncherUIModeWithDesktopSwitch *))(*(_QWORD *)v12 + 8LL))(v12);
    *a1 = v12;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
