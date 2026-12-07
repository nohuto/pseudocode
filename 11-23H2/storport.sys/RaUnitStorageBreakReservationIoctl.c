/*
 * XREFs of RaUnitStorageBreakReservationIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     PortAllowIrpFromPdoToFdo
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaUnitStorageBreakReservationIoctl(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  unsigned int v5; // edi
  int Status; // [rsp+20h] [rbp-38h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  if ( (int)PortAllowIrpFromPdoToFdo(*(_QWORD *)(v2 + 8), (__int64)a2) < 0 )
  {
    v5 = -1073741808;
    RaidCompleteRequestEx(a2, 0, 0xC0000010);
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
        McTemplateK0pd_EtwWriteTransfer(v4, &EventNonReadWriteRequestComplete, &Guid, a2, Status);
      }
    }
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 8), a2);
  }
  return v5;
}
