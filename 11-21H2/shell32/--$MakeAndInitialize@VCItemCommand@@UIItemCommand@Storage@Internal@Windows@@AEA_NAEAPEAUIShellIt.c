/*
 * XREFs of ??$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@45@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@56@AEAI@Z @ 0x18051F66C
 * Callers:
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x180522BE0 (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CItemCommand@@QEAA@XZ @ 0x18052001C (--0CItemCommand@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CItemCommand@@QEAAJ_NPEAUIShellItem@@PEAUIContextMenu@@IPEBG33I@Z @ 0x180522970 (-RuntimeClassInitialize@CItemCommand@@QEAAJ_NPEAUIShellItem@@PEAUIContextMenu@@IPEBG33I@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CItemCommand,Windows::Internal::Storage::IItemCommand,bool &,IShellItem * &,IContextMenu * &,unsigned int const &,unsigned short (&)[80],unsigned short (&)[260],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned int &>(
        _QWORD *a1,
        bool *a2,
        struct IShellItem **a3,
        struct IContextMenu **a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        const unsigned __int16 **a8,
        unsigned int *a9)
{
  CItemCommand *v13; // rax
  int v14; // esi
  CItemCommand *v15; // rbx

  *a1 = 0LL;
  v13 = (CItemCommand *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 )
  {
    v15 = CItemCommand::CItemCommand(v13);
    v14 = CItemCommand::RuntimeClassInitialize(v15, *a2, *a3, *a4, *a5, a6, a7, *a8, *a9);
    if ( v14 >= 0 )
      v14 = (**(__int64 (__fastcall ***)(CItemCommand *, GUID *, _QWORD *))v15)(
              v15,
              &GUID_81315bc5_aa1b_49cc_ac01_e3113b526b85,
              a1);
    if ( v15 )
      (*(void (__fastcall **)(CItemCommand *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
