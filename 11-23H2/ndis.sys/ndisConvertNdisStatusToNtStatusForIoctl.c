/*
 * XREFs of ?ndisConvertNdisStatusToNtStatusForIoctl@@YAJJHE@Z
 * Callers:
 *     ?ndisDeviceControlHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisMiniportOidIoctl@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@KKKPEAEPEAU_MDL@@AEAK@Z
 *     ndisLwmIoctlIrpHandler
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisConvertNdisStatusToNtStatusForIoctl(unsigned int a1, int a2, char a3)
{
  switch ( a2 )
  {
    case 0:
      return a1;
    case -1073676268:
      return 2147483653LL;
    case -1073741637:
      return a3 == 0 ? 0xC00000BB : 0;
  }
  return 3221225473LL;
}
