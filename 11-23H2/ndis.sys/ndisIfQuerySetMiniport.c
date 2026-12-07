/*
 * XREFs of ndisIfQuerySetMiniport
 * Callers:
 *     ndisIfQueryFilterObject
 *     ndisIfQueryMiniportObject
 * Callees:
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisReferenceMiniportByHandleForNsi@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 */

__int64 __fastcall ndisIfQuerySetMiniport(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        struct _NDIS_FILTER_BLOCK *a3)
{
  unsigned int SetMiniport; // ebx

  SetMiniport = -1073741823;
  if ( (unsigned __int8)ndisReferenceMiniportByHandleForNsi(a1, 4u, 0x3Du) )
  {
    SetMiniport = ndisQuerySetMiniport(a1, 0LL, a2, 0, a3);
    ndisDereferenceMiniportForNsi(a1, 4u, 0x3Du);
  }
  return SetMiniport;
}
