/*
 * XREFs of ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z @ 0x1802A67B4
 * Callers:
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___ @ 0x1802A62D4 (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___.c)
 *     ??0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802A67F8 (--0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ??0CNavigationSite@@QEAA@PEAUIUnknown@@@Z @ 0x1802D2848 (--0CNavigationSite@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??0CCommandButtonSite@@QEAA@PEAUIUnknown@@PEAUHWND__@@UtagRECT@@@Z @ 0x1803CFA30 (--0CCommandButtonSite@@QEAA@PEAUIUnknown@@PEAUHWND__@@UtagRECT@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

CObjectWithSite *__fastcall CObjectWithSite::CObjectWithSite(CObjectWithSite *this, struct IUnknown *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  return this;
}
