/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180319428
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18031BB94 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151C60 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x1801A18DC (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@QEAAXPEAVCLauncherUIMode@@@Z @ 0x1801A1B04 (-Attach@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@QEAAXPEAVCLauncherUIMode@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(
        _QWORD *a1,
        _DWORD *a2)
{
  _DWORD *v4; // rax
  CLauncherUIMode *v6; // rax
  _DWORD *v7; // rcx
  unsigned int v8; // ebx
  _DWORD *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( v4 )
  {
    v6 = CLauncherUIMode::CLauncherUIMode((CLauncherUIMode *)v4);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<CLauncherUIMode>::Attach((__int64 *)&v9, (__int64)v6);
    v7 = v9;
    v9[39] = *a2;
    v7[38] = 0;
    v8 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v7)(
           v7,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    return v8;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>((void **)&v9);
    return 2147942414LL;
  }
}
