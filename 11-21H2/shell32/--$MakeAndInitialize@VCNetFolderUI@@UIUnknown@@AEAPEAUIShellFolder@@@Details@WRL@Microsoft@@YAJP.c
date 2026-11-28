/*
 * XREFs of ??$MakeAndInitialize@VCNetFolderUI@@UIUnknown@@AEAPEAUIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIShellFolder@@@Z @ 0x1800DCE4C
 * Callers:
 *     CNetFolderUI_CreateInstance @ 0x1800DCDAC (CNetFolderUI_CreateInstance.c)
 * Callees:
 *     ??0CNetFolderUI@@QEAA@XZ @ 0x1800DCEF4 (--0CNetFolderUI@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellFolder@@@Z @ 0x1800E7B7C (--4-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellFolder@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNetFolderUI,IUnknown,IShellFolder * &>(
        _QWORD *a1,
        _QWORD *a2)
{
  CNetFolderUI *v4; // rax
  CNetFolderUI *v5; // rbx
  unsigned int v6; // edi

  *a1 = 0LL;
  v4 = (CNetFolderUI *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CNetFolderUI::CNetFolderUI(v4);
    Microsoft::WRL::ComPtr<IShellFolder>::operator=((char *)v5 + 32, *a2);
    v6 = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CNetFolderUI *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
