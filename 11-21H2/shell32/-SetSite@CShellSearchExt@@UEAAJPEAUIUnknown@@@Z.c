/*
 * XREFs of ?SetSite@CShellSearchExt@@UEAAJPEAUIUnknown@@@Z @ 0x180416920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellSearchExt::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 2, a2);
  return 0LL;
}
