/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1802C0938
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1802C2E30 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x18021F3DC (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@QEAAXPEAVCLauncherUIMode@@@Z @ 0x180222464 (-Attach@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@QEAAXPEAVCLauncherUIMode@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(
        _QWORD *a1,
        _DWORD *a2)
{
  CLauncherUIMode *v4; // rax
  unsigned int v5; // ebx
  CLauncherUIMode *v6; // rax
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CLauncherUIMode *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CLauncherUIMode::CLauncherUIMode(v4);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<CLauncherUIMode>::Attach(&v9, (__int64)v6);
    v7 = v9;
    *(_DWORD *)(v9 + 156) = *a2;
    *(_DWORD *)(v7 + 152) = 0;
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
