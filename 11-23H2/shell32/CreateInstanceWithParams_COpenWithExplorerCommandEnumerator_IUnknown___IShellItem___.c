/*
 * XREFs of CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem___ @ 0x1802FB540
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18030A530 (-EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$CComPtr@VCOpenWithExplorerCommandEnumerator@@@ATL@@QEAA@PEAVCOpenWithExplorerCommandEnumerator@@@Z @ 0x1802FBC4C (--0-$CComPtr@VCOpenWithExplorerCommandEnumerator@@@ATL@@QEAA@PEAVCOpenWithExplorerCommandEnumera.c)
 *     ??0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802FBD58 (--0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem_(
        struct IUnknown **a1,
        struct IShellItem **a2,
        COpenWithExplorerCommandEnumerator *a3,
        _QWORD *a4)
{
  COpenWithExplorerCommandEnumerator *v7; // rax
  unsigned int v8; // ebx
  COpenWithExplorerCommandEnumerator *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  *a4 = 0LL;
  v7 = (COpenWithExplorerCommandEnumerator *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v7;
  if ( v7 )
    v7 = COpenWithExplorerCommandEnumerator::COpenWithExplorerCommandEnumerator(v7, *a1, *a2);
  ATL::CComPtr<COpenWithExplorerCommandEnumerator>::CComPtr<COpenWithExplorerCommandEnumerator>(&v10, v7);
  if ( v10 )
    v8 = (**(__int64 (__fastcall ***)(COpenWithExplorerCommandEnumerator *, GUID *, _QWORD *))v10)(
           v10,
           &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           a4);
  else
    v8 = -2147024882;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
  return v8;
}
