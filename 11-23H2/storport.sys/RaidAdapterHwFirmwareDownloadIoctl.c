/*
 * XREFs of RaidAdapterHwFirmwareDownloadIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     RaBuildHwFirmwareDownloadBufferForMiniport
 *     RaBuildHwFirmwareGetInfoBufferForMiniport
 *     RaidAdapterHwFirmwareGetInfoFromMiniport
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaidAdapterHwFirmwareDownloadIoctl(__int64 a1, _IRP *a2)
{
  PVOID v2; // rdi
  signed int InfoFromMiniport; // ebx
  ULONG v7; // [rsp+60h] [rbp+20h] BYREF
  PVOID P; // [rsp+68h] [rbp+28h] BYREF

  v2 = 0LL;
  v7 = 0;
  P = 0LL;
  if ( !*(_QWORD *)(a1 + 568) || !*(_QWORD *)(a1 + 576) )
  {
    InfoFromMiniport = -1073741823;
    goto LABEL_13;
  }
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options < 0x28 )
  {
    InfoFromMiniport = -1073741820;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(a1 + 5300) )
  {
    goto LABEL_10;
  }
  RaBuildHwFirmwareGetInfoBufferForMiniport(*(_QWORD **)(a1 + 8), (__int64)a2, &P, &v7);
  v2 = P;
  if ( !P )
  {
LABEL_7:
    InfoFromMiniport = -1073741801;
    goto LABEL_15;
  }
  InfoFromMiniport = RaidAdapterHwFirmwareGetInfoFromMiniport(a1, a2, (unsigned int *)P, v7);
  if ( InfoFromMiniport >= 0 )
  {
    ExFreePoolWithTag(v2, 'rSaR');
    P = 0LL;
    v7 = 0;
LABEL_10:
    RaBuildHwFirmwareDownloadBufferForMiniport(*(_QWORD **)(a1 + 8), (__int64)a2, &P, &v7);
    v2 = P;
    if ( !P )
    {
      goto LABEL_7;
    }
    InfoFromMiniport = RaidAdapterSendSrbIoControlSynchronously(
                         a1,
                         a2,
                         (unsigned int *)P,
                         v7,
                         (__int64 (__fastcall *)(_QWORD))PortSrbTranslateFirmwareIoctlStatusToNtStatus,
                         0,
                         128);
  }
LABEL_13:
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'rSaR');
  }
LABEL_15:
  a2->IoStatus.Information = 0LL;
  return RaidCompleteRequestEx(a2, 0, InfoFromMiniport);
}
