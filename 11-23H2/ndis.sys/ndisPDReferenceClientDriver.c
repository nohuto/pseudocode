/*
 * XREFs of ?ndisPDReferenceClientDriver@@YAEPEAX@Z
 * Callers:
 *     NdisPDStartup
 * Callees:
 *     ?ndisReferenceFilterDriver@@YAEPEAU_NDIS_FILTER_DRIVER_BLOCK@@W4_NDIS_LWFDRV_REFTAG@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 */

bool __fastcall ndisPDReferenceClientDriver(struct _NDIS_PROTOCOL_BLOCK *a1)
{
  bool result; // al

  result = 0;
  if ( a1->Header.Type == 3 )
  {
    return ndisReferenceProtocol(a1, 0xEu);
  }
  if ( a1->Header.Type == 4 )
  {
    return ndisReferenceFilterDriver((struct _NDIS_FILTER_DRIVER_BLOCK *)a1, 4u);
  }
  return result;
}
