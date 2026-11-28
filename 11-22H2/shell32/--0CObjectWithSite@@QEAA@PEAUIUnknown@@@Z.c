/*
 * XREFs of ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z @ 0x1802FC504
 * Callers:
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___ @ 0x1802FBC10 (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___.c)
 *     ??0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802FC548 (--0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ??0CNavigationSite@@QEAA@PEAUIUnknown@@@Z @ 0x18032B0E4 (--0CNavigationSite@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??0CCommandButtonSite@@QEAA@PEAUIUnknown@@PEAUHWND__@@UtagRECT@@@Z @ 0x1804500B4 (--0CCommandButtonSite@@QEAA@PEAUIUnknown@@PEAUHWND__@@UtagRECT@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

CObjectWithSite *__fastcall CObjectWithSite::CObjectWithSite(CObjectWithSite *this, struct IUnknown *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  return this;
}
