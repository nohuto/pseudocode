/*
 * XREFs of ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z
 * Callers:
 *     ??0CCommandButtonSite@@QEAA@PEAUIUnknown@@PEAUHWND__@@UtagRECT@@@Z
 *     ??0CNavigationSite@@QEAA@PEAUIUnknown@@@Z
 *     ??0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

CObjectWithSite *__fastcall CObjectWithSite::CObjectWithSite(CObjectWithSite *this, struct IUnknown *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  return this;
}
