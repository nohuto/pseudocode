/*
 * XREFs of PiSwIrpInterfaceSetState
 * Callers:
 *     PiSwDispatch
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     KeLeaveCriticalRegion
 *     McTemplateK0zz_EtwWriteTransfer
 *     McTemplateK0zzd_EtwWriteTransfer
 *     PiSwDeviceFindInterfaceEntry
 *     PiSwDeviceInterfaceSetState
 *     PiSwDeviceOperationsAllowed
 */

__int64 __fastcall PiSwIrpInterfaceSetState(PIRP Irp, __int64 a2, __int64 a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 FsContext2; // rdi
  struct _IRP *MasterIrp; // rcx
  int v7; // ebx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // rcx
  __int64 *InterfaceEntry; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // [rsp+20h] [rbp-28h]
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h]

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  FsContext2 = (__int64)CurrentStackLocation->FileObject->FsContext2;
  v17 = FsContext2;
  v16 = 0LL;
  P = 0LL;
  if ( (byte_140C0E20C & 8) != 0 )
  {
    McTemplateK0zz_EtwWriteTransfer(
      (__int64)Irp,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_SetInterfaceState_Start,
      a3,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16));
  }
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    goto LABEL_20;
  }
  v7 = MesDecodeBufferHandleCreate((__int64)MasterIrp, CurrentStackLocation->Parameters.Create.Options, (__int64)&v16);
  if ( v7 < 0 )
  {
    goto LABEL_11;
  }
  LODWORD(v14) = 3;
  NdrMesTypeDecode3(v16, (__int64)"TP 3\a", (__int64)&off_140A7A2A8, (__int64)&off_140C02F50, v14, (__int64)&P);
  if ( P && *(_QWORD *)P )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
    if ( PiSwDeviceOperationsAllowed(FsContext2) )
    {
      InterfaceEntry = PiSwDeviceFindInterfaceEntry(v9, *(const wchar_t **)P);
      if ( InterfaceEntry )
      {
        v7 = PiSwDeviceInterfaceSetState(FsContext2, (__int64)InterfaceEntry, *((_BYTE *)P + 8));
      }
      else
      {
        v7 = -1073741275;
      }
    }
    else
    {
      v7 = -1073741637;
    }
    ExReleaseResourceLite(&PiSwLockObj);
    KeLeaveCriticalRegion();
  }
  else
  {
LABEL_20:
    v7 = -1073741811;
  }
LABEL_11:
  if ( P )
  {
    ExFreePoolWithTag(P, 'cprk');
  }
  if ( v16 )
  {
    MesHandleFree();
  }
  Irp->IoStatus.Status = v7;
  IofCompleteRequest(Irp, 0);
  if ( (byte_140C0E20C & 8) != 0 )
  {
    McTemplateK0zzd_EtwWriteTransfer(
      v11,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_SetInterfaceState_Stop,
      v12,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16),
      v7);
  }
  return (unsigned int)v7;
}
