/*
 * XREFs of ndisMDpcX
 * Callers:
 *     ndis5InterruptDpc
 *     ndis5QueuedMiniportDpcWorkItem
 * Callees:
 *     ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
 *     ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall ndisMDpcX(__int64 a1, _NDIS_MINIPORT_INTERRUPT *a2)
{
  _NDIS_MINIPORT_BLOCK *Miniport; // rdi
  __int64 Clock; // rbp
  void (__fastcall *MiniportDpc)(void *); // r14
  char v6; // si
  PKINTERRUPT *p_InterruptObject; // rcx
  KSYNCHRONIZE_ROUTINE *EnableInterruptHandler; // rdx
  __int64 v9; // rax

  Miniport = a2->Miniport;
  Clock = 0LL;
  MiniportDpc = a2->MiniportDpc;
  if ( HIBYTE(dword_1C00F76B0) )
  {
    v6 = 1;
    ndisTraceDpcStart(Miniport, 1u);
    Clock = WmiGetClock(0LL, 0LL);
  }
  else
  {
    v6 = 0;
  }
  if ( a2->IsDeregistered )
  {
    if ( _InterlockedExchangeAdd(&a2->DpcCount, 0xFFFFFFFF) == 1 )
    {
      KeSetEvent(&a2->DpcsCompletedEvent, 0, 0);
    }
  }
  else
  {
    MiniportDpc(Miniport->MiniportAdapterContext);
    if ( _InterlockedExchangeAdd(&a2->DpcCount, 0xFFFFFFFF) == 1 && a2->IsDeregistered )
    {
      KeSetEvent(&a2->DpcsCompletedEvent, 0, 0);
    }
    p_InterruptObject = &Miniport->Interrupt->InterruptObject;
    if ( p_InterruptObject )
    {
      EnableInterruptHandler = (KSYNCHRONIZE_ROUTINE *)Miniport->EnableInterruptHandler;
      if ( EnableInterruptHandler )
      {
        KeSynchronizeExecution(*p_InterruptObject, EnableInterruptHandler, Miniport->MiniportAdapterContext);
      }
    }
  }
  if ( v6 )
  {
    v9 = WmiGetClock(0LL, 0LL);
    ndisTraceDpcEnd(Miniport, 1u, v9 - Clock);
  }
}
