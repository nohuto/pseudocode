/*
 * XREFs of ?ndisMCancelSendNetBufferListsOnMiniport@@YAXPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall ndisMCancelSendNetBufferListsOnMiniport(struct _NDIS_MINIPORT_BLOCK *a1, __int64 a2)
{
  if ( !a1->SelectiveSuspend || ndisSetBusyAsync((__int64)a1, 1, 0x35u, a2, 0) )
  {
    a1->DriverHandle->MiniportDriverCharacteristics.CancelSendHandler(a1->MiniportAdapterContext, (void *)a2);
    if ( a1->SelectiveSuspend )
    {
      ndisClearBusy(a1, 1, 53);
    }
  }
}
