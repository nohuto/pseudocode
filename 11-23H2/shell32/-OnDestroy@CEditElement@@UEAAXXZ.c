/*
 * XREFs of ?OnDestroy@CEditElement@@UEAAXXZ @ 0x180523070
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z @ 0x18002D29C (--$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIPropertyControl@@@@YAXPEAPEAUIPropertyControl@@@Z @ 0x1802888FC (--$SafeRelease@UIPropertyControl@@@@YAXPEAPEAUIPropertyControl@@@Z.c)
 */

void __fastcall CEditElement::OnDestroy(CEditElement *this)
{
  __int64 *v1; // rdi
  IUnknown *v3; // rcx

  v1 = (__int64 *)((char *)this + 376);
  *((_BYTE *)this + 424) = 1;
  v3 = (IUnknown *)*((_QWORD *)this + 47);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 104LL))(*v1);
    SafeRelease<IPropertyControl>(v1);
  }
  SafeRelease<IPropertyDescription>((__int64 *)this + 46);
  SafeRelease<IUnknown>((__int64 *)this + 45);
  HWNDFloat::OnDestroy((HWND *)this);
}
