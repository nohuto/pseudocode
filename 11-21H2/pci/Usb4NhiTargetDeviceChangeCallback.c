/*
 * XREFs of Usb4NhiTargetDeviceChangeCallback @ 0x1C0069930
 * Callers:
 *     <none>
 * Callees:
 *     Usb4AddPoFxRelation @ 0x1C0069440 (Usb4AddPoFxRelation.c)
 *     Usb4CleanUpPoFxRelation @ 0x1C0069634 (Usb4CleanUpPoFxRelation.c)
 */

__int64 __fastcall Usb4NhiTargetDeviceChangeCallback(char *NotificationStructure, __int64 Context)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  char v6; // dl
  __int64 v7; // rax
  __int64 v8; // rax

  v4 = 0;
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Context + 32), 0LL, File, 1u, 0x20u);
  v5 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
  if ( !v5 )
    v5 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
  if ( !v5 )
  {
    v6 = 0;
LABEL_9:
    Usb4CleanUpPoFxRelation(Context, v6);
    goto LABEL_14;
  }
  v7 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
  if ( !v7 )
    v7 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
  if ( !v7 )
  {
    v6 = 1;
    goto LABEL_9;
  }
  v8 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1;
  if ( !v8 )
    v8 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4;
  if ( !v8 )
  {
    IoUnregisterPlugPlayNotificationEx(*(PVOID *)(Context + 1312));
    v4 = Usb4AddPoFxRelation((char *)Context);
  }
LABEL_14:
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 32), 0LL, 0x20u);
  return v4;
}
