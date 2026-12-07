/*
 * XREFs of ?ndisMSendNBLToMiniport@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 */

void __fastcall ndisMSendNBLToMiniport(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        signed __int64 a3,
        unsigned int a4)
{
  ndisMSendNBLToMiniportInternal(a1, a2, a3, a4, 0);
}
