/*
 * XREFs of WmipForwardWmiIrp
 * Callers:
 *     WmipQueryAllData
 *     WmipQuerySetExecuteSI
 *     WmipSendWmiIrp
 *     WmipSendWmiIrpToTraceDeviceList
 *     WmipSetTraceNotify
 * Callees:
 *     _guard_dispatch_icall
 *     IofCallDriver
 *     IoGetAttachedDeviceReference
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     WmipFindRegEntryByProviderId
 *     WmipTranslatePDOInstanceNames
 *     WmipUnreferenceRegEntry
 *     WmipUpdateDeviceStackSize
 */

__int64 __fastcall WmipForwardWmiIrp(
        PIRP Irp,
        unsigned __int8 a2,
        int a3,
        UNICODE_STRING *a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v6; // ebx
  _DWORD *RegEntryByProviderId; // rax
  __int64 v10; // rdi
  int v11; // eax
  PDEVICE_OBJECT v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rax
  PDEVICE_OBJECT AttachedDeviceReference; // r13
  CCHAR v16; // r15
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v18; // rax
  struct _IO_STACK_LOCATION *v19; // rax
  NTSTATUS Status; // esi
  __int64 result; // rax
  unsigned int v22; // ebx
  unsigned int v23; // [rsp+40h] [rbp-48h] BYREF
  _KEVENT Event; // [rsp+48h] [rbp-40h] BYREF

  v6 = a2;
  memset(&Event, 0, sizeof(Event));
  RegEntryByProviderId = WmipFindRegEntryByProviderId(a3);
  v10 = (__int64)RegEntryByProviderId;
  if ( RegEntryByProviderId )
  {
    v11 = RegEntryByProviderId[12];
    if ( (v11 & 0x20000000) == 0 )
    {
      v12 = *(PDEVICE_OBJECT *)(v10 + 16);
      if ( (v11 & 0x10000000) != 0 )
      {
        v23 = 0;
        v22 = (*(__int64 (__fastcall **)(_QWORD, UNICODE_STRING *, _QWORD, __int64, PDEVICE_OBJECT, unsigned int *))&v12->Type)(
                v6,
                a4,
                a5,
                a6,
                v12,
                &v23);
        Irp->IoStatus.Information = v23;
        Irp->IoStatus.Status = v22;
        WmipUnreferenceRegEntry(v10);
        return v22;
      }
      else
      {
        if ( (_BYTE)v6 != 11 && (_BYTE)v6 != 8 )
        {
          v13 = *(_QWORD *)(a6 + 24) - WmipDataProviderPnpidGuid;
          if ( !v13 )
          {
            v13 = *(_QWORD *)(a6 + 32) - *((_QWORD *)&WmipDataProviderPnpidGuid + 1);
          }
          if ( !v13 )
          {
            goto LABEL_36;
          }
          v14 = *(_QWORD *)(a6 + 24) - WmipDataProviderPnPIdInstanceNamesGuid;
          if ( !v14 )
          {
            v14 = *(_QWORD *)(a6 + 32) - *((_QWORD *)&WmipDataProviderPnPIdInstanceNamesGuid + 1);
          }
          if ( !v14 )
          {
LABEL_36:
            if ( *(_QWORD *)(v10 + 24) )
            {
              v12 = WmipServiceDeviceObject;
            }
          }
        }
        AttachedDeviceReference = IoGetAttachedDeviceReference(v12);
        v16 = AttachedDeviceReference->StackSize + 1;
        if ( v16 <= WmipServiceDeviceObject->StackSize || AttachedDeviceReference == WmipServiceDeviceObject )
        {
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
          CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&CmpCompleteFlushAndPurgeIrp;
          CurrentStackLocation[-1].Context = &Event;
          CurrentStackLocation[-1].Control = -32;
          v18 = Irp->Tail.Overlay.CurrentStackLocation;
          v18[-1].Parameters.CreatePipe.Parameters = (PNAMED_PIPE_CREATE_PARAMETERS)a6;
          v18[-1].MajorFunction = 23;
          v18[-1].MinorFunction = v6;
          v18[-1].Parameters.WMI.ProviderId = (ULONG_PTR)v12;
          v18[-1].Parameters.QueryDirectory.FileName = a4;
          v18[-1].Parameters.Read.ByteOffset.LowPart = a5;
          v19 = Irp->Tail.Overlay.CurrentStackLocation;
          Irp->IoStatus.Status = STATUS_NOT_SUPPORTED;
          v19->Control |= 1u;
          Status = IofCallDriver(AttachedDeviceReference, Irp);
          if ( Status == STATUS_PENDING )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            Status = Irp->IoStatus.Status;
          }
          if ( Status == STATUS_NOT_SUPPORTED )
          {
            Status = STATUS_WMI_GUID_NOT_FOUND;
            Irp->IoStatus.Status = STATUS_WMI_GUID_NOT_FOUND;
          }
          if ( ((_BYTE)v6 == 11 || (_BYTE)v6 == 8) && Status >= 0 && Irp->IoStatus.Information > 0x18 )
          {
            WmipTranslatePDOInstanceNames((__int64)Irp, v6, a5, v10);
          }
          WmipUnreferenceRegEntry(v10);
        }
        else
        {
          WmipUnreferenceRegEntry(v10);
          WmipUpdateDeviceStackSize(v16);
          Status = STATUS_WMI_TRY_AGAIN;
        }
        ObfDereferenceObject(AttachedDeviceReference);
        return (unsigned int)Status;
      }
    }
    WmipUnreferenceRegEntry(v10);
  }
  result = 3221226134LL;
  if ( (unsigned __int8)(v6 - 1) > 1u )
  {
    return 3221225473LL;
  }
  return result;
}
