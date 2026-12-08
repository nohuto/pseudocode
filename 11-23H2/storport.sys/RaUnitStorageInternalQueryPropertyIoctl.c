/*
 * XREFs of RaUnitStorageInternalQueryPropertyIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     RaidCompleteRequestEx
 *     StorUnitQueryBypassIOProperty
 *     StorUnitQueryDeviceIdentifyIoCommandSetProperty
 *     StorUnitQueryDeviceIdentifyNamespaceProperty
 *     StorUnitQueryNamespaceIdProperty
 */

NTSTATUS __fastcall RaUnitStorageInternalQueryPropertyIoctl(__int64 a1, PIRP a2, _BYTE *a3)
{
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rcx
  int Status; // [rsp+20h] [rbp-38h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 8 )
  {
    v6 = *(_DWORD *)a2->AssociatedIrp.MasterIrp;
    if ( v6 )
    {
      v7 = v6 - 2;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 == 3 )
          {
            return StorUnitQueryBypassIOProperty(a1, a2, a3);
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
                McTemplateK0pd_EtwWriteTransfer(v9, &EventNonReadWriteRequestComplete, &Guid, a2, Status);
              }
            }
            ++a2->CurrentLocation;
            ++a2->Tail.Overlay.CurrentStackLocation;
            return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
          }
        }
        else
        {
          return StorUnitQueryDeviceIdentifyIoCommandSetProperty(a1, a2);
        }
      }
      else
      {
        return StorUnitQueryDeviceIdentifyNamespaceProperty(a1, a2);
      }
    }
    else
    {
      return StorUnitQueryNamespaceIdProperty(a1, a2);
    }
  }
  else
  {
    a2->IoStatus.Information = 0LL;
    return RaidCompleteRequestEx(a2, 0, 0xC00000EF);
  }
}
