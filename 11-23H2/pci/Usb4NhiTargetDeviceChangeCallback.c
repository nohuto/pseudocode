/*
 * XREFs of Usb4NhiTargetDeviceChangeCallback @ 0x1C006ACE0
 * Callers:
 *     <none>
 * Callees:
 *     Usb4AddPoFxRelation @ 0x1C006A740 (Usb4AddPoFxRelation.c)
 *     Usb4CleanUpPoFxRelation @ 0x1C006A944 (Usb4CleanUpPoFxRelation.c)
 */

__int64 __fastcall Usb4NhiTargetDeviceChangeCallback(char *NotificationStructure, char *Context)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  char v6; // dl
  __int64 v7; // rax
  __int64 v8; // rax
  void *v9; // rcx

  v4 = 0;
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)Context + 1, 0LL, File, 1u, 0x20u);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(Context + 1304, Executive, 0, 0, 0LL);
  v5 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
  if ( !v5 )
    v5 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
  if ( !v5 )
  {
    v6 = 0;
LABEL_9:
    Usb4CleanUpPoFxRelation((__int64)Context, v6);
    goto LABEL_16;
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
    v9 = (void *)*((_QWORD *)Context + 168);
    if ( v9 )
    {
      IoUnregisterPlugPlayNotificationEx(v9);
      *((_QWORD *)Context + 168) = 0LL;
    }
    v4 = Usb4AddPoFxRelation(Context);
  }
LABEL_16:
  KeSetEvent((PRKEVENT)(Context + 1304), 0, 0);
  KeLeaveCriticalRegion();
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)Context + 1, 0LL, 0x20u);
  return v4;
}
