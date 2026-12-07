/*
 * XREFs of ?SetClientSite@CDefViewPersistHistory@@UEAAJPEAUIOleClientSite@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefViewPersistHistory::SetClientSite(IUnknown **this, IUnknown *a2)
{
  IUnknown_Set(this - 1, a2);
  return 0LL;
}
