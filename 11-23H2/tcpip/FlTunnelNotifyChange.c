/*
 * XREFs of FlTunnelNotifyChange @ 0x1C0084788
 * Callers:
 *     FlpEtAddEndpoint @ 0x1C0084648 (FlpEtAddEndpoint.c)
 *     FlpEtDeleteEndpoint @ 0x1C00E1BE2 (FlpEtDeleteEndpoint.c)
 *     FlSetAllTunnelParameters @ 0x1C01C1B90 (FlSetAllTunnelParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall FlTunnelNotifyChange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Pool2; // rax
  _QWORD *v5; // rbx
  struct _IO_WORKITEM *WorkItem; // rax

  Pool2 = ExAllocatePool2(64LL, 48LL, 1735289926LL);
  v5 = (_QWORD *)Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 16) = 0;
    *(_QWORD *)Pool2 = &Fl6tpProviderState;
    if ( a3 )
    {
      *(_OWORD *)(Pool2 + 24) = *(_OWORD *)a3;
      *(_QWORD *)(Pool2 + 40) = *(_QWORD *)(a3 + 16);
    }
    WorkItem = IoAllocateWorkItem(FlpDeviceObject);
    if ( WorkItem )
    {
      v5[1] = WorkItem;
      IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)FlTunnelNotifyChangeAtPassive, DelayedWorkQueue, v5);
    }
    else
    {
      ExFreePoolWithTag(v5, 0x676E6C46u);
    }
  }
}
