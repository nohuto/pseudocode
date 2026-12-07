/*
 * XREFs of ?ndisWdfReturnNbl@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall ndisWdfReturnNbl(struct _NDIS_MINIPORT_BLOCK *a1, struct _NET_BUFFER_LIST *a2, unsigned int a3)
{
  char busy; // bp
  int v4; // ebx
  struct _NET_BUFFER_LIST *i; // rax

  busy = 0;
  v4 = 0;
  if ( a1->SelectiveSuspend && ndisIdleCondition == NdisIdleConditionAnyLowLatency )
  {
    for ( i = a2; i; ++v4 )
    {
      i = (struct _NET_BUFFER_LIST *)i->Link.Alignment;
    }
    busy = ndisSetBusyAsync((__int64)a1, v4, 0x36u, (__int64)a2, 0);
  }
  a1->DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler(a1->MiniportAdapterContext, a2, a3);
  if ( busy )
  {
    ndisClearBusy(a1, v4, 54);
  }
}
