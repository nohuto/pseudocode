/*
 * XREFs of PciUsb4NhiDriverNotificationCallback @ 0x1C001C190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     RtlUnicodeStringPrintf @ 0x1C0017E9C (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_S @ 0x1C001C680 (WPP_RECORDER_SF_S.c)
 */

__int64 __fastcall PciUsb4NhiDriverNotificationCallback(_QWORD *NotificationStructure, char *Context)
{
  struct _IO_REMOVE_LOCK *v2; // r14
  __int64 v6; // rax
  unsigned __int16 *v7; // rbx
  int v8; // ebx
  SIZE_T v9; // r8
  const void *v10; // r15
  __int64 Pool2; // rcx
  __int16 v12; // ax
  int v13; // r8d
  int v14; // r9d
  ULONG RemlockSize; // [rsp+20h] [rbp-E0h]
  PDEVICE_OBJECT DeviceObject; // [rsp+30h] [rbp-D0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  char v19; // [rsp+50h] [rbp-B0h] BYREF

  v2 = (struct _IO_REMOVE_LOCK *)(Context + 160);
  DeviceObject = 0LL;
  FileObject = 0LL;
  DestinationString = 0LL;
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)Context + 5, 0LL, File, 1u, 0x20u) < 0 )
    return 3221225473LL;
  v6 = *(_QWORD *)((char *)NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  v7 = (unsigned __int16 *)NotificationStructure[5];
  if ( !v6 )
    v6 = *(_QWORD *)((char *)NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  if ( v6 )
    goto LABEL_6;
  if ( !v7 )
  {
LABEL_20:
    v8 = -1073741823;
    goto LABEL_21;
  }
  v9 = *((unsigned __int16 *)Context + 952);
  if ( *v7 >= (unsigned __int16)v9 )
  {
    v10 = (const void *)*((_QWORD *)Context + 239);
    if ( RtlCompareMemory(
           v10,
           (const void *)(*((_QWORD *)v7 + 1) + 2 * ((unsigned __int64)(unsigned __int16)(*v7 - v9) >> 1)),
           v9) == *((unsigned __int16 *)Context + 952) )
    {
      Pool2 = ExAllocatePool2(256LL, *v7 + 42LL, 1114202960LL);
      if ( !Pool2 )
      {
        v8 = -1073741670;
        goto LABEL_21;
      }
      v12 = *v7 + 42;
      *((_OWORD *)Context + 120) = 0LL;
      *((_QWORD *)Context + 241) = Pool2;
      *((_WORD *)Context + 961) = v12;
      RtlUnicodeStringPrintf(
        (PUNICODE_STRING)Context + 120,
        L"%wsPCI-%p",
        *((_QWORD *)v7 + 1),
        *((_QWORD *)Context + 16));
      if ( *((_WORD *)Context + 960)
        && IoGetDeviceObjectPointer((PUNICODE_STRING)Context + 120, 1u, &FileObject, &DeviceObject) >= 0
        && DeviceObject )
      {
        DestinationString.MaximumLength = 256;
        DestinationString.Buffer = (wchar_t *)&v19;
        RtlUnicodeStringPrintf(&DestinationString, L"USB4@\\%ws", v10);
        v8 = IoResolveDependency(&DestinationString, DeviceObject);
        if ( v8 < 0
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_S(
            *(_QWORD *)(*((_QWORD *)Context + 18) + 864LL),
            DestinationString.Buffer,
            v13,
            v14,
            RemlockSize,
            (__int64)DestinationString.Buffer);
        }
        ObfDereferenceObject(FileObject);
        goto LABEL_21;
      }
      goto LABEL_20;
    }
  }
LABEL_6:
  v8 = 0;
LABEL_21:
  IoReleaseRemoveLockEx(v2, 0LL, 0x20u);
  return (unsigned int)v8;
}
