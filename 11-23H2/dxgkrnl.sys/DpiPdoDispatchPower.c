/*
 * XREFs of DpiPdoDispatchPower
 * Callers:
 *     <none>
 * Callees:
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiPdoSetDevicePower
 */

__int64 __fastcall DpiPdoDispatchPower(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  PVOID DeviceExtension; // rsi
  ULONG Options; // eax
  int LowPart; // ebx
  unsigned int EaLength; // r12d
  NTSTATUS v9; // ebp
  NTSTATUS v10; // edi
  unsigned __int32 Status; // ebx

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = DeviceObject->DeviceExtension;
  if ( CurrentStackLocation->MinorFunction != 2 )
  {
    if ( CurrentStackLocation->MinorFunction != 3 )
    {
      goto LABEL_13;
    }
    v10 = 0;
    goto LABEL_12;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( Options != 1 )
  {
    v10 = 0;
    if ( Options )
    {
      goto LABEL_13;
    }
    *((_DWORD *)DeviceExtension + 70) = LowPart;
    goto LABEL_12;
  }
  KeEnterCriticalRegion();
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
  }
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
  if ( LowPart > *((_DWORD *)DeviceExtension + 71) )
  {
    PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)LowPart);
    v9 = DpiPdoSetDevicePower((__int64)DeviceObject, LowPart, CurrentStackLocation->Parameters.Create.EaLength);
  }
  else if ( LowPart >= *((_DWORD *)DeviceExtension + 71) )
  {
    v9 = 0;
  }
  else
  {
    EaLength = CurrentStackLocation->Parameters.Create.EaLength;
    if ( EaLength == 3 )
    {
      if ( (WORD1(CurrentStackLocation->Parameters.CreatePipe.SecurityContext) & 0xF) == 2
        || (WORD1(CurrentStackLocation->Parameters.CreatePipe.SecurityContext) & 0xF) == 3
        || (WORD1(CurrentStackLocation->Parameters.CreatePipe.SecurityContext) & 0xF) == 4 )
      {
        EaLength = 2;
        WdLogSingleEntry1(4LL, (__int64)DeviceObject);
      }
      else if ( (WORD1(CurrentStackLocation->Parameters.CreatePipe.SecurityContext) & 0xF) == 5 )
      {
        WdLogSingleEntry1(4LL, (__int64)DeviceObject);
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)DeviceObject);
      }
    }
    v9 = DpiPdoSetDevicePower((__int64)DeviceObject, LowPart, EaLength);
    PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)LowPart);
  }
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
  }
  ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  KeLeaveCriticalRegion();
  v10 = v9;
  if ( v9 != STATUS_NOT_SUPPORTED )
  {
LABEL_12:
    Irp->IoStatus.Status = v10;
  }
LABEL_13:
  PoStartNextPowerIrp(Irp);
  Status = Irp->IoStatus.Status;
  IofCompleteRequest(Irp, 0);
  return Status;
}
