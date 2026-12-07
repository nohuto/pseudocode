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

NTSTATUS __fastcall RaUnitStorageSetPropertyIoctl(__int64 a1, __int64 a2)
{
  __int64 v5; // rcx
  int v6; // [rsp+20h] [rbp-38h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 8u )
  {
    if ( **(_DWORD **)(a2 + 24) == 50 )
    {
      return RaUnitStorageSetDeviceProtocolSpecificPropertyIoctl(a1, (_IRP *)a2);
    }
    else
    {
      if ( StorEtwLoggingEnabled )
      {
        Guid = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &Guid);
        if ( (byte_1C0093A02 & 8) != 0 )
        {
          v6 = *(_DWORD *)(a2 + 48);
          McTemplateK0pd_EtwWriteTransfer(v5, &EventNonReadWriteRequestComplete, &Guid, a2, v6);
        }
      }
      ++*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) += 72LL;
      return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), (PIRP)a2);
    }
  }
  else
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    return RaidCompleteRequestEx((PIRP)a2, 0, 0xC00000EF);
  }
}
