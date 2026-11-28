/*
 * XREFs of ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180008F1C
 * Callers:
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x180008DC8 (-_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@Z @ 0x180009048 (--0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateStatusBarPropertyStore(
        struct IShellItem2 *a1,
        struct IShellItemArray *a2,
        unsigned int a3,
        struct IShellItemArray *a4,
        unsigned int a5,
        const struct _tagpropertykey *a6,
        const struct _GUID *a7,
        void **a8)
{
  struct _GUID *v12; // rax
  CStatusBarPropertyStore *v13; // rbx
  int v14; // edi

  v12 = (struct _GUID *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  a7 = v12;
  if ( v12 )
    v13 = CStatusBarPropertyStore::CStatusBarPropertyStore((CStatusBarPropertyStore *)v12, a1, a2, a3, a4, a5, a6);
  else
    v13 = 0LL;
  a7 = (const struct _GUID *)v13;
  if ( v13 )
  {
    (*(void (__fastcall **)(CStatusBarPropertyStore *))(*(_QWORD *)v13 + 8LL))(v13);
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64))(**((_QWORD **)v13 + 2) + 64LL))(
            *((_QWORD *)v13 + 2),
            96LL,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            (__int64)v13 + 24);
    if ( v14 >= 0 )
      v14 = (**(__int64 (__fastcall ***)(CStatusBarPropertyStore *, GUID *, void **))v13)(
              v13,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              a8);
  }
  else
  {
    v14 = -2147024882;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&a7);
  return (unsigned int)v14;
}
