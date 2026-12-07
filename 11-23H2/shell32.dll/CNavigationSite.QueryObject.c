/*
 * XREFs of ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z
 *     IsEqualGUID
 */

HRESULT __fastcall CNavigationSite::QueryObject(
        CNavigationSite *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v4; // r8
  void **v5; // r9
  void *v6; // r10
  const struct _GUID *v7; // r11

  if ( IsEqualGUID(a2, &IID_IProfferService) )
  {
    return QISearch(v6, &`CNavigationSite::QueryInterface'::`2'::qit, v4, v5);
  }
  else
  {
    return CProfferService::QueryService((CProfferService *)v6, v7, v4, v5);
  }
}
