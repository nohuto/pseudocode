/*
 * XREFs of ?ndisMIndicateReceiveNblsWithThrottling@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisPeriodicReceivesGetMaxNblCount@@YAKPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ndisMIndicateSplitNblChain
 *     ndisMQueueReceiveNetBufferLists
 */

void __fastcall ndisMIndicateReceiveNblsWithThrottling(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int MaxNblCount; // eax
  unsigned int v10; // r9d

  if ( (a5 & 1) != 0 || KeGetCurrentIrql() )
  {
    ndisMQueueReceiveNetBufferLists(a1, (__int64 *)a2, a3, a4, a5);
  }
  else
  {
    MaxNblCount = ndisPeriodicReceivesGetMaxNblCount(a1);
    ndisMIndicateSplitNblChain((struct _NDIS_FILTER_BLOCK *)a1, a2, a3, v10, a5, MaxNblCount);
  }
}
