/*
 * XREFs of ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801AC580
 * Callers:
 *     ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801AC8D0 (-QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

HRESULT __fastcall CNavigationSite::QueryObject(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v4; // r8
  void **v5; // r9
  void *v6; // r10
  const struct _GUID *v7; // r11

  if ( IsEqualGUID(a2, &IID_IProfferService) )
    return QISearch(v6, &`CNavigationSite::QueryInterface'::`2'::qit, v4, v5);
  else
    return CProfferService::QueryService((CProfferService *)v6, v7, v4, v5);
}
