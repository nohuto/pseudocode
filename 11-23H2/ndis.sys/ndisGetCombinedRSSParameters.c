/*
 * XREFs of ?ndisGetCombinedRSSParameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAPEAU_NDIS_VPORT_BLOCK@@PEAPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@33@Z
 * Callers:
 *     ?ndisIsRssEnabledForRequest@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPostSetMiniportRSSv2Parameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisQueryRSSv2ParametersHelper@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@K@Z
 * Callees:
 *     ?ndisGetVPortBlockForRequest@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ?ndisShouldCacheRSSv2ParametersInMiniport@@YAEPEBU_NDIS_OID_REQUEST@@@Z
 */

void __fastcall ndisGetCombinedRSSParameters(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        struct _NDIS_VPORT_BLOCK **a3,
        struct _NDIS_RECEIVE_SCALE_PARAMETERS **a4,
        struct _NDIS_RECEIVE_SCALE_PARAMETERS **a5,
        struct _NDIS_RECEIVE_SCALE_PARAMETERS **a6)
{
  struct _NDIS_VPORT_BLOCK *v10; // r10
  _NDIS_MINIPORT_RSS_PARAMETERS_CACHE **p_RssParametersBuffer; // rcx

  ndisGetVPortBlockForRequest(a1, a2);
  if ( ndisShouldCacheRSSv2ParametersInMiniport(a2) )
  {
    *a4 = a1->CombinedNdisRSSParameters;
    p_RssParametersBuffer = &a1->RssParametersBuffer;
  }
  else
  {
    p_RssParametersBuffer = &v10->RssParametersBuffer;
    *a4 = v10->CombinedNdisRSSParameters;
  }
  if ( a5 )
  {
    *a5 = (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)*p_RssParametersBuffer;
  }
  if ( a6 )
  {
    *a6 = (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)(*p_RssParametersBuffer)->Oid;
  }
  *a3 = v10;
}
