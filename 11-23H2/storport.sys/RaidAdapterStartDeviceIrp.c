/*
 * XREFs of RaidAdapterStartDeviceIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     RaForwardIrpSynchronous
 *     RaidAdapterStartDevice
 *     RaidAllocatePool
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaidAdapterStartDeviceIrp(PVOID Context, PIRP Irp)
{
  ULONG v4; // eax
  _QWORD *Pool; // rax
  _QWORD *v6; // r14
  char *v7; // rbx
  unsigned int v8; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v10; // rax
  signed int v11; // eax
  unsigned int started; // eax

  if ( StorageAsyncStart
    && (v4 = IoSizeofWorkItem(),
        Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v4 + 16LL, 0x49576152u, *((void **)Context + 1)),
        (v6 = Pool) != 0LL) )
  {
    v7 = (char *)(Pool + 2);
    IoInitializeWorkItem(*((PVOID *)Context + 1), (PIO_WORKITEM)(Pool + 2));
    *v6 = v7;
    v6[1] = Irp;
    v8 = 259;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v10 = Irp->Tail.Overlay.CurrentStackLocation;
    v10[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&RaidPnPAsyncStartComplete;
    v10[-1].Context = v6;
    v10[-1].Control = -32;
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    IofCallDriver(*((PDEVICE_OBJECT *)Context + 3), Irp);
  }
  else
  {
    v11 = RaForwardIrpSynchronous(*((_DEVICE_OBJECT **)Context + 3), Irp);
    v8 = v11;
    if ( v11 >= 0 )
    {
      started = RaidAdapterStartDevice((char *)Context, (__int64)Irp);
      return (unsigned int)RaidCompleteRequestEx(Irp, 0, started);
    }
    else
    {
      RaidCompleteRequestEx(Irp, 0, v11);
    }
  }
  return v8;
}
