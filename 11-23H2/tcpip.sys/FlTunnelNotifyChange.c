/*
 * XREFs of FlTunnelNotifyChange
 * Callers:
 *     FlpEtAddEndpoint
 *     FlpEtDeleteEndpoint
 *     FlSetAllTunnelParameters
 * Callees:
 *     <none>
 */

void __fastcall FlTunnelNotifyChange(__int64 a1, __int64 a2, __int64 a3)
{
  char *Pool2; // rax
  _QWORD *v5; // rbx
  _IO_WORKITEM *WorkItem; // rax

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'gnlF');
  v5 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 4) = 0;
    *(_QWORD *)Pool2 = &Fl6tpProviderState;
    if ( a3 )
    {
      *(_OWORD *)(Pool2 + 24) = *(_OWORD *)a3;
      *((_QWORD *)Pool2 + 5) = *(_QWORD *)(a3 + 16);
    }
    WorkItem = IoAllocateWorkItem(FlpDeviceObject);
    if ( WorkItem )
    {
      v5[1] = WorkItem;
      IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)FlTunnelNotifyChangeAtPassive, DelayedWorkQueue, v5);
    }
    else
    {
      ExFreePoolWithTag(v5, 'gnlF');
    }
  }
}
