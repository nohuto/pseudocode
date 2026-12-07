/*
 * XREFs of RaidAdapterHwFirmwareActivateIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     RaAdapterUpdateAssociatedUnitsIdentity
 *     RaBuildHwFirmwareActivateBufferForMiniport
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidCompleteRequestEx
 *     StorLogIoError
 */

__int64 __fastcall RaidAdapterHwFirmwareActivateIoctl(__int64 a1, _IRP *a2)
{
  PVOID v2; // rbp
  signed int v5; // edi
  ULONG v7; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0LL;
  v7 = 0;
  P = 0LL;
  if ( *(_QWORD *)(a1 + 568) && *(_QWORD *)(a1 + 576) )
  {
    if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options < 0x10 )
    {
      v5 = -1073741820;
LABEL_5:
      a2->IoStatus.Information = 0LL;
      return RaidCompleteRequestEx(a2, 0, v5);
    }
    RaBuildHwFirmwareActivateBufferForMiniport(*(_QWORD **)(a1 + 8), (__int64)a2, &P, (int *)&v7);
    v2 = P;
    if ( !P )
    {
      v5 = -1073741801;
      goto LABEL_5;
    }
    v5 = RaidAdapterSendSrbIoControlSynchronously(
           a1,
           a2,
           (unsigned int *)P,
           v7,
           (__int64 (__fastcall *)(_QWORD))PortSrbTranslateFirmwareIoctlStatusToNtStatus,
           1,
           128);
  }
  else
  {
    v5 = -1073741823;
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'rSaR');
  }
  if ( v5 < 0 )
  {
    goto LABEL_5;
  }
  StorLogIoError(a1, 0, 1074004128, 5);
  if ( (*(_BYTE *)(a1 + 110) & 2) == 0 || !RaAdapterUpdateAssociatedUnitsIdentity(a1, (_IO_WORKITEM *)a2) )
  {
    goto LABEL_5;
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  return 259LL;
}
