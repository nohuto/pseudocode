/*
 * XREFs of ProcessIrpsThread
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall __noreturn ProcessIrpsThread(__int64 a1)
{
  _IO_CSQ *v2; // rsi
  _LIST_ENTRY *Flink; // r14
  NTSTATUS v4; // r15d
  PIRP v5; // rax
  _IRP *v6; // rbx

  v2 = (_IO_CSQ *)(a1 + 576);
  while ( 1 )
  {
    KeWaitForSingleObject((PVOID)(a1 + 664), Executive, 0, 0, 0LL);
    if ( *(_BYTE *)(a1 + 704) )
    {
      PsTerminateSystemThread(0);
    }
    while ( 1 )
    {
      v5 = IoCsqRemoveNextIrp(v2, 0LL);
      v6 = v5;
      if ( !v5 )
      {
        break;
      }
      Flink = v5->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
      v4 = ((__int64 (__fastcall *)(PIRP, _LIST_ENTRY *, _LIST_ENTRY *))Flink->Flink)(v5, Flink->Blink, Flink[1].Flink);
      if ( v4 == STATUS_PENDING )
      {
        break;
      }
      ExFreePool(Flink);
      v6->IoStatus.Status = v4;
      IofCompleteRequest(v6, 0);
    }
  }
}
