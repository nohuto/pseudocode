/*
 * XREFs of ?QueryService@CCommandButtonSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804517B0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

HRESULT __fastcall CCommandButtonSite::QueryService(
        CCommandButtonSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v4; // r8
  void **v5; // r9
  __int64 v6; // r10
  const GUID *v7; // r11

  if ( IsEqualGUID(a2, &IID_ICommandButtonInfo) )
    return QISearch((void *)(v6 - 16), &`CCommandButtonSite::QueryInterface'::`2'::qit, v4, v5);
  else
    return IUnknown_QueryService(*(IUnknown **)(v6 - 8), v7, v4, v5);
}
