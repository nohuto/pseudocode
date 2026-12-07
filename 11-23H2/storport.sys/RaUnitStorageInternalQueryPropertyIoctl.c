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

NTSTATUS __fastcall RaUnitStorageInternalQueryPropertyIoctl(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rcx
  int v10; // [rsp+20h] [rbp-38h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 8u )
  {
    v6 = **(_DWORD **)(a2 + 24);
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
            return StorUnitQueryBypassIOProperty(a1, (_IRP *)a2, a3);
          }
          else
          {
            if ( StorEtwLoggingEnabled )
            {
              Guid = 0LL;
              IoGetActivityIdIrp((PIRP)a2, &Guid);
              if ( (byte_1C0093A02 & 8) != 0 )
              {
                v10 = *(_DWORD *)(a2 + 48);
                McTemplateK0pd_EtwWriteTransfer(v9, &EventNonReadWriteRequestComplete, &Guid, a2, v10);
              }
            }
            ++*(_BYTE *)(a2 + 67);
            *(_QWORD *)(a2 + 184) += 72LL;
            return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), (PIRP)a2);
          }
        }
        else
        {
          return StorUnitQueryDeviceIdentifyIoCommandSetProperty(a1, (_IRP *)a2);
        }
      }
      else
      {
        return StorUnitQueryDeviceIdentifyNamespaceProperty(a1, (_IRP *)a2);
      }
    }
    else
    {
      return StorUnitQueryNamespaceIdProperty(a1, (_IRP *)a2);
    }
  }
  else
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    return RaidCompleteRequestEx((PIRP)a2, 0, 0xC00000EF);
  }
}
