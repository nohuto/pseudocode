/*
 * XREFs of RaUnitStorageSetPropertyIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     RaidCompleteRequestEx
 *     RaUnitStorageSetDeviceProtocolSpecificPropertyIoctl
 */

NTSTATUS __fastcall RaUnitStorageSetPropertyIoctl(__int64 a1, PIRP a2)
{
  __int64 v5; // rcx
  int Status; // [rsp+20h] [rbp-38h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 8 )
  {
    if ( *(_DWORD *)a2->AssociatedIrp.MasterIrp == 50 )
    {
      return RaUnitStorageSetDeviceProtocolSpecificPropertyIoctl(a1, a2);
    }
    else
    {
      if ( StorEtwLoggingEnabled )
      {
        Guid = 0LL;
        IoGetActivityIdIrp(a2, &Guid);
        if ( (byte_1C0093A02 & 8) != 0 )
        {
          Status = a2->IoStatus.Status;
          McTemplateK0pd_EtwWriteTransfer(v5, &EventNonReadWriteRequestComplete, &Guid, a2, Status);
        }
      }
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
    }
  }
  else
  {
    a2->IoStatus.Information = 0LL;
    return RaidCompleteRequestEx(a2, 0, 0xC00000EF);
  }
}
