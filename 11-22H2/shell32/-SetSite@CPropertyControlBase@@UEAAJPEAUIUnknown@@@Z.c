/*
 * XREFs of ?SetSite@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x18050B8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyControlSite@@@@YAXPEAPEAUIPropertyControlSite@@@Z @ 0x18004E37C (--$SafeRelease@UIPropertyControlSite@@@@YAXPEAPEAUIPropertyControlSite@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::SetSite(CPropertyControlBase *this, struct IUnknown *a2)
{
  SafeRelease<IPropertyControlSite>((__int64 *)this + 10);
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
      (char *)this + 80);
  IUnknown_Set((IUnknown **)this + 1, a2);
  return 0LL;
}
