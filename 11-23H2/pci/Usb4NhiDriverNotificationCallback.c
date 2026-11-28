/*
 * XREFs of Usb4NhiDriverNotificationCallback @ 0x1C006AAD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     RtlUnicodeStringPrintf @ 0x1C001725C (RtlUnicodeStringPrintf.c)
 *     PciGetUsb4NhiNameFromReferenceString @ 0x1C0049168 (PciGetUsb4NhiNameFromReferenceString.c)
 *     Usb4AddPoFxRelation @ 0x1C006A740 (Usb4AddPoFxRelation.c)
 */

__int64 __fastcall Usb4NhiDriverNotificationCallback(_QWORD *NotificationStructure, char *Context)
{
  __int64 v4; // r8
  unsigned __int16 *v6; // rbx
  int Usb4NhiNameFromReferenceString; // edi
  __int64 Pool2; // rdx
  __int16 v9; // ax
  _BYTE Source2[512]; // [rsp+30h] [rbp-228h] BYREF

  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)Context + 1, 0LL, File, 1u, 0x20u) < 0 )
    return 3221225473LL;
  v6 = (unsigned __int16 *)NotificationStructure[5];
  if ( *(_QWORD *)((char *)NotificationStructure + 4) != *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1
    || *(_QWORD *)((char *)NotificationStructure + 12) != *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4
    || *((_QWORD *)Context + 166) )
  {
    goto LABEL_14;
  }
  if ( v6 )
  {
    if ( *v6 >= *((_WORD *)Context + 632) )
    {
      Usb4NhiNameFromReferenceString = PciGetUsb4NhiNameFromReferenceString(
                                         *((_DWORD *)Context + 320),
                                         NotificationStructure[5],
                                         v4,
                                         Source2);
      if ( Usb4NhiNameFromReferenceString < 0 )
        goto LABEL_15;
      if ( RtlCompareMemory(*((const void **)Context + 159), Source2, *((unsigned __int16 *)Context + 632)) == *((unsigned __int16 *)Context + 632) )
      {
        Pool2 = ExAllocatePool2(256LL, *v6 + 42LL, 1114202960LL);
        if ( Pool2 )
        {
          v9 = *v6 + 42;
          *(_OWORD *)(Context + 1288) = 0LL;
          *((_QWORD *)Context + 162) = Pool2;
          *((_WORD *)Context + 645) = v9;
          RtlUnicodeStringPrintf(
            (PUNICODE_STRING)(Context + 1288),
            L"%wsPCI-%p",
            *((_QWORD *)v6 + 1),
            *((_QWORD *)Context + 35));
          KeEnterCriticalRegion();
          KeWaitForSingleObject(Context + 1304, Executive, 0, 0, 0LL);
          Usb4NhiNameFromReferenceString = Usb4AddPoFxRelation(Context);
          KeSetEvent((PRKEVENT)(Context + 1304), 0, 0);
          KeLeaveCriticalRegion();
        }
        else
        {
          Usb4NhiNameFromReferenceString = -1073741670;
        }
        goto LABEL_15;
      }
    }
LABEL_14:
    Usb4NhiNameFromReferenceString = 0;
    goto LABEL_15;
  }
  Usb4NhiNameFromReferenceString = -1073741823;
LABEL_15:
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)Context + 1, 0LL, 0x20u);
  return (unsigned int)Usb4NhiNameFromReferenceString;
}
