/*
 * XREFs of ?SetSite@CElementWithSite@@UEAAJPEAUIUnknown@@@Z @ 0x18005E740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementWithSite::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
