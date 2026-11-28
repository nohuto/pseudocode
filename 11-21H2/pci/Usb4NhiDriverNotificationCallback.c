/*
 * XREFs of Usb4NhiDriverNotificationCallback @ 0x1C00697A0
 * Callers:
 *     <none>
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x1C0017E9C (RtlUnicodeStringPrintf.c)
 *     Usb4AddPoFxRelation @ 0x1C0069440 (Usb4AddPoFxRelation.c)
 */

__int64 __fastcall Usb4NhiDriverNotificationCallback(_QWORD *NotificationStructure, unsigned __int16 *Context)
{
  unsigned int v4; // ebx
  __int64 v6; // rax
  unsigned __int16 *v7; // rsi
  SIZE_T v8; // r8
  __int64 Pool2; // rdx
  unsigned __int16 v10; // ax

  v4 = 0;
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)Context + 1, 0LL, File, 1u, 0x20u) < 0 )
    return 3221225473LL;
  v6 = *(_QWORD *)((char *)NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  v7 = (unsigned __int16 *)NotificationStructure[5];
  if ( !v6 )
    v6 = *(_QWORD *)((char *)NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  if ( !v6 && !*((_QWORD *)Context + 162) )
  {
    if ( v7 )
    {
      v8 = Context[632];
      if ( *v7 >= (unsigned __int16)v8
        && RtlCompareMemory(
             *((const void **)Context + 159),
             (const void *)(*((_QWORD *)v7 + 1) + 2 * ((unsigned __int64)(unsigned __int16)(*v7 - v8) >> 1)),
             v8) == Context[632] )
      {
        Pool2 = ExAllocatePool2(256LL, *v7 + 42LL, 1114202960LL);
        if ( Pool2 )
        {
          v10 = *v7 + 42;
          *((_OWORD *)Context + 80) = 0LL;
          *((_QWORD *)Context + 161) = Pool2;
          Context[641] = v10;
          RtlUnicodeStringPrintf(
            (PUNICODE_STRING)Context + 80,
            L"%wsPCI-%p",
            *((_QWORD *)v7 + 1),
            *((_QWORD *)Context + 35));
          v4 = Usb4AddPoFxRelation((char *)Context);
        }
        else
        {
          v4 = -1073741670;
        }
      }
    }
    else
    {
      v4 = -1073741823;
    }
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)Context + 1, 0LL, 0x20u);
  return v4;
}
