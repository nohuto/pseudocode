/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@$$QEAPEAUIUnknown@@@Z @ 0x1805B6950
 * Callers:
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x1805B9DC8 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x18021F3DC (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@QEAAXPEAVCLauncherUIMode@@@Z @ 0x180222464 (-Attach@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@QEAAXPEAVCLauncherUIMode@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS,IUnknown *>(
        _QWORD *a1,
        _DWORD *a2,
        int *a3,
        __int64 *a4)
{
  CLauncherUIMode *v8; // rax
  CLauncherUIMode *v10; // rax
  __int64 v11; // rdx
  int v12; // ecx
  _DWORD *v13; // rbx
  _DWORD *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CLauncherUIMode *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CLauncherUIMode::CLauncherUIMode(v8);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<CLauncherUIMode>::Attach((__int64 *)&v15, (__int64)v10);
    v11 = *a4;
    v12 = *a3;
    v13 = v15;
    v15[39] = *a2;
    v13[38] = v12;
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v13 + 24LL))(v13, v11);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 8LL))(v13);
    *a1 = v13;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    return 0;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
}
