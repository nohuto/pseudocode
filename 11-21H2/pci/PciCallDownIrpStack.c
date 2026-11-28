/*
 * XREFs of PciCallDownIrpStack @ 0x1C005491C
 * Callers:
 *     PciDispatchPnpPower @ 0x1C0001590 (PciDispatchPnpPower.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0053360 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciCallDownIrpStack(__int64 a1, _IRP *a2, char a3, __int64 a4)
{
  _DEVICE_OBJECT *v5; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v7; // rax
  NTSTATUS result; // eax
  _IO_STACK_LOCATION *v9; // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( !a1 )
    return -1073741637;
  if ( *(_DWORD *)a1 == 1114202960 )
  {
    v5 = *(_DEVICE_OBJECT **)(a1 + 272);
  }
  else
  {
    if ( *(_DWORD *)a1 != 1382638416 )
      return -1073741637;
    v5 = *(_DEVICE_OBJECT **)(a1 + 40);
  }
  if ( !v5 )
    return -1073741637;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  if ( !a3 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v7 = a2->Tail.Overlay.CurrentStackLocation;
    v7[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciSetEventCompletion;
    v7[-1].Context = &Event;
    v7[-1].Control = -32;
    result = IofCallDriver(v5, a2);
    if ( result == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      return a2->IoStatus.Status;
    }
    return result;
  }
  if ( *(_DWORD *)a1 != 1114202960 )
    return -1073741637;
  if ( a4 )
  {
    *(_BYTE *)(a1 + 96) = 1;
    *(_QWORD *)(a1 + 72) = a2;
    *(_QWORD *)(a1 + 80) = a2->Tail.Overlay.CurrentStackLocation;
    *(_QWORD *)(a1 + 88) = a4;
    v9 = a2->Tail.Overlay.CurrentStackLocation;
    v9[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciProcessCompletionInPassive;
    v9[-1].Context = (void *)(a1 + 72);
    v9[-1].Control = -32;
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 272), a2);
}
