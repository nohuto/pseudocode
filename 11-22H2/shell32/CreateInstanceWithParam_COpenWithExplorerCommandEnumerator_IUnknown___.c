/*
 * XREFs of CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___ @ 0x1802FBC10
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18030AD20 (-EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$CComPtr@VCOpenWithExplorerCommandEnumerator@@@ATL@@QEAA@PEAVCOpenWithExplorerCommandEnumerator@@@Z @ 0x1802FC43C (--0-$CComPtr@VCOpenWithExplorerCommandEnumerator@@@ATL@@QEAA@PEAVCOpenWithExplorerCommandEnumera.c)
 *     ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z @ 0x1802FC504 (--0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___(
        struct IUnknown **a1,
        CObjectWithSite *a2,
        _QWORD *a3)
{
  CObjectWithSite *v5; // rax
  CObjectWithSite *v6; // rbx
  unsigned int v7; // ebx
  CObjectWithSite *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  *a3 = 0LL;
  v5 = (CObjectWithSite *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v9 = v5;
  if ( v5 )
  {
    CObjectWithSite::CObjectWithSite(v5, *a1);
    *(_QWORD *)v6 = &COpenWithExplorerCommandEnumerator::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &COpenWithExplorerCommandEnumerator::`vftable'{for `IEnumExplorerCommand'};
    *((_DWORD *)v6 + 6) = 0;
    *((_DWORD *)v6 + 7) = 256;
    *((_DWORD *)v6 + 8) = 0;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_QWORD *)v6 + 8) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  ATL::CComPtr<COpenWithExplorerCommandEnumerator>::CComPtr<COpenWithExplorerCommandEnumerator>(&v9, v6);
  if ( v9 )
    v7 = (**(__int64 (__fastcall ***)(CObjectWithSite *, GUID *, _QWORD *))v9)(
           v9,
           &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           a3);
  else
    v7 = -2147024882;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  return v7;
}
