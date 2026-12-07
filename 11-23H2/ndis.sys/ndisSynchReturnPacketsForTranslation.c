/*
 * XREFs of ?ndisSynchReturnPacketsForTranslation@@YAXPEAXPEAU_NDIS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ndisReturnPacketToNetBufferList
 */

void __fastcall ndisSynchReturnPacketsForTranslation(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PACKET *a2)
{
  ndisReturnPacketToNetBufferList(a1, a2);
}
