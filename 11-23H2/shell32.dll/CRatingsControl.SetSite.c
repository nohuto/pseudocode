/*
 * XREFs of ?SetSite@CRatingsControl@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyControlSite@@@@YAXPEAPEAUIPropertyControlSite@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRatingsControl::SetSite(CRatingsControl *this, struct IUnknown *a2)
{
  SafeRelease<IUnknown>((__int64 *)this + 5);
  SafeRelease<IPropertyControlSite>((__int64 *)this + 6);
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
      (char *)this + 48);
    IUnknown_Set((IUnknown **)this + 5, a2);
  }
  return 0LL;
}
