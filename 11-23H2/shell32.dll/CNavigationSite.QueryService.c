/*
 * XREFs of ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 */

int __fastcall CNavigationSite::QueryService(IUnknown **this, struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  int result; // eax

  result = CNavigationSite::QueryObject((CNavigationSite *)(this + 1), a2, a3, a4);
  if ( result < 0 )
  {
    return IUnknown_QueryService(*(this - 1), a2, a3, a4);
  }
  return result;
}
