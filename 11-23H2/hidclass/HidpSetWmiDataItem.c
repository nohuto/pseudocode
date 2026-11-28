/*
 * XREFs of HidpSetWmiDataItem @ 0x1C00392F0
 * Callers:
 *     <none>
 * Callees:
 *     HidpToggleRemoteWake @ 0x1C00178D0 (HidpToggleRemoteWake.c)
 *     HidpToggleSelSusp @ 0x1C0017C2C (HidpToggleSelSusp.c)
 */

NTSTATUS __fastcall HidpSetWmiDataItem(PDEVICE_OBJECT DeviceObject, PIRP Irp, int a3, int a4, int a5, int a6, char *a7)
{
  ULONG v8; // ebx
  PDEVICE_OBJECT *DeviceExtension; // rcx
  NTSTATUS v11; // eax

  v8 = 0;
  DeviceExtension = (PDEVICE_OBJECT *)DeviceObject->DeviceExtension;
  if ( !*((_BYTE *)DeviceExtension + 24) )
  {
    if ( !a3 )
    {
      v8 = 1;
      if ( a6 )
      {
        if ( a5 == 1 && !a4 )
        {
          v11 = HidpToggleSelSusp(DeviceExtension + 4, *a7);
          return WmiCompleteRequest(DeviceObject, Irp, v11, v8, 0);
        }
LABEL_14:
        v11 = -1073741808;
        return WmiCompleteRequest(DeviceObject, Irp, v11, v8, 0);
      }
LABEL_10:
      v11 = -1073741789;
      return WmiCompleteRequest(DeviceObject, Irp, v11, v8, 0);
    }
LABEL_8:
    v11 = -1073741163;
    return WmiCompleteRequest(DeviceObject, Irp, v11, v8, 0);
  }
  if ( a3 )
    goto LABEL_8;
  v8 = 1;
  if ( !a6 )
    goto LABEL_10;
  if ( a5 != 1 || a4 )
    goto LABEL_14;
  v11 = HidpToggleRemoteWake((__int64)(DeviceExtension + 4), *a7);
  return WmiCompleteRequest(DeviceObject, Irp, v11, v8, 0);
}
