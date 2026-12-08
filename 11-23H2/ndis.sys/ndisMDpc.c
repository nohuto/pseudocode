/*
 * XREFs of ndisMDpc
 * Callers:
 *     ndis5InterruptDpc
 *     ndis5QueuedMiniportDpcWorkItem
 * Callees:
 *     ?ndisMProcessDeferred@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
 *     ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall ndisMDpc(__int64 a1, _NDIS_MINIPORT_INTERRUPT *a2)
{
  _NDIS_MINIPORT_BLOCK *Miniport; // rbx
  __int64 Clock; // r14
  void (__fastcall *MiniportDpc)(void *); // r15
  char v6; // bp
  struct _KTHREAD *CurrentThread; // rcx
  PKINTERRUPT *p_InterruptObject; // rcx
  KSYNCHRONIZE_ROUTINE *EnableInterruptHandler; // rdx
  __int64 v10; // rax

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
  KeAcquireSpinLockAtDpcLevel(&Miniport->Lock);
  Miniport->MiniportThread = KeGetCurrentThread();
  if ( a2->IsDeregistered )
  {
    if ( _InterlockedExchangeAdd(&a2->DpcCount, 0xFFFFFFFF) == 1 )
    {
      KeSetEvent(&a2->DpcsCompletedEvent, 0, 0);
    }
  }
  else
  {
    while ( Miniport->LockAcquired )
    {
      Miniport->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&Miniport->Lock);
      KeStallExecutionProcessor(1u);
      KeAcquireSpinLockAtDpcLevel(&Miniport->Lock);
      Miniport->MiniportThread = KeGetCurrentThread();
    }
    Miniport->LockAcquired = 1;
    CurrentThread = KeGetCurrentThread();
    Miniport->MiniportThread = 0LL;
    Miniport->LockThread = CurrentThread;
    KeReleaseSpinLockFromDpcLevel(&Miniport->Lock);
    MiniportDpc(Miniport->MiniportAdapterContext);
    KeAcquireSpinLockAtDpcLevel(&Miniport->Lock);
    Miniport->MiniportThread = KeGetCurrentThread();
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
    ndisMProcessDeferred(Miniport);
    Miniport->LockThread = 0LL;
    Miniport->LockAcquired = 0;
  }
  Miniport->MiniportThread = 0LL;
  KeReleaseSpinLockFromDpcLevel(&Miniport->Lock);
  if ( v6 )
  {
    v10 = WmiGetClock(0LL, 0LL);
    ndisTraceDpcEnd(Miniport, 1u, v10 - Clock);
  }
}
