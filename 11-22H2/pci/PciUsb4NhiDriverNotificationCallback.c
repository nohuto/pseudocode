/*
 * XREFs of PciUsb4NhiDriverNotificationCallback @ 0x1C001C360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     RtlUnicodeStringPrintf @ 0x1C0017144 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_S @ 0x1C001CB64 (WPP_RECORDER_SF_S.c)
 *     PciGetUsb4NhiNameFromReferenceString @ 0x1C0049168 (PciGetUsb4NhiNameFromReferenceString.c)
 */

__int64 __fastcall PciUsb4NhiDriverNotificationCallback(_QWORD *NotificationStructure, char *Context)
{
  struct _IO_REMOVE_LOCK *v2; // r15
  __int64 v5; // r8
  unsigned __int16 *v7; // rsi
  int Usb4NhiNameFromReferenceString; // ebx
  const void *v9; // r14
  __int64 Pool2; // rcx
  __int16 v11; // ax
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  ULONG RemlockSize; // [rsp+20h] [rbp-E0h]
  PDEVICE_OBJECT DeviceObject; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-B8h] BYREF
  char v19; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE Source2[512]; // [rsp+150h] [rbp+50h] BYREF

  v2 = (struct _IO_REMOVE_LOCK *)(Context + 160);
  DeviceObject = 0LL;
  FileObject = 0LL;
  DestinationString = 0LL;
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)Context + 5, 0LL, File, 1u, 0x20u) < 0 )
    return 3221225473LL;
  v7 = (unsigned __int16 *)NotificationStructure[5];
  if ( *(_QWORD *)((char *)NotificationStructure + 4) != *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1
    || *(_QWORD *)((char *)NotificationStructure + 12) != *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4 )
  {
    goto LABEL_20;
  }
  if ( v7 )
  {
    if ( *v7 >= *((_WORD *)Context + 952) )
    {
      Usb4NhiNameFromReferenceString = PciGetUsb4NhiNameFromReferenceString(
                                         *((unsigned int *)Context + 488),
                                         NotificationStructure[5],
                                         v5,
                                         Source2);
      if ( Usb4NhiNameFromReferenceString < 0 )
        goto LABEL_21;
      v9 = (const void *)*((_QWORD *)Context + 239);
      if ( RtlCompareMemory(v9, Source2, *((unsigned __int16 *)Context + 952)) == *((unsigned __int16 *)Context + 952) )
      {
        Pool2 = ExAllocatePool2(256LL, *v7 + 42LL, 1114202960LL);
        if ( !Pool2 )
        {
          Usb4NhiNameFromReferenceString = -1073741670;
          goto LABEL_21;
        }
        v11 = *v7 + 42;
        *((_OWORD *)Context + 120) = 0LL;
        *((_QWORD *)Context + 241) = Pool2;
        *((_WORD *)Context + 961) = v11;
        RtlUnicodeStringPrintf(
          (PUNICODE_STRING)Context + 120,
          L"%wsPCI-%p",
          *((_QWORD *)v7 + 1),
          *((_QWORD *)Context + 16));
        if ( *((_WORD *)Context + 960)
          && IoGetDeviceObjectPointer((PUNICODE_STRING)Context + 120, 1u, &FileObject, &DeviceObject) >= 0
          && DeviceObject )
        {
          *(_QWORD *)&DestinationString.Length = 0x1000000LL;
          DestinationString.Buffer = (wchar_t *)&v19;
          RtlUnicodeStringPrintf(&DestinationString, L"USB4@%ws", v9);
          Usb4NhiNameFromReferenceString = IoResolveDependency(&DestinationString, DeviceObject);
          if ( Usb4NhiNameFromReferenceString < 0
            && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            WPP_RECORDER_SF_S(
              *(_QWORD *)(*((_QWORD *)Context + 18) + 864LL),
              v12,
              v13,
              v14,
              RemlockSize,
              (__int64)DestinationString.Buffer);
          }
          ObfDereferenceObject(FileObject);
          goto LABEL_21;
        }
        goto LABEL_6;
      }
    }
LABEL_20:
    Usb4NhiNameFromReferenceString = 0;
    goto LABEL_21;
  }
LABEL_6:
  Usb4NhiNameFromReferenceString = -1073741823;
LABEL_21:
  IoReleaseRemoveLockEx(v2, 0LL, 0x20u);
  return (unsigned int)Usb4NhiNameFromReferenceString;
}
