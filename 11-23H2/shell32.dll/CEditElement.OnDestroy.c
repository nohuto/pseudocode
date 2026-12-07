/*
 * XREFs of ?OnDestroy@CEditElement@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyControl@@@@YAXPEAPEAUIPropertyControl@@@Z
 *     ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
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
  HWNDFloat::OnDestroy(this);
}
