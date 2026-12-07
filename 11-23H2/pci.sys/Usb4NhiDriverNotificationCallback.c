/*
 * XREFs of Usb4NhiDriverNotificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PciGetUsb4NhiNameFromReferenceString
 *     RtlUnicodeStringPrintf
 *     Usb4AddPoFxRelation
 */

__int64 __fastcall Usb4NhiDriverNotificationCallback(char *NotificationStructure, char *Context)
{
  __int64 v4; // r8
  unsigned __int16 *v6; // rbx
  int Usb4NhiNameFromReferenceString; // edi
  PVOID Pool2; // rdx
  __int16 v9; // ax
  _BYTE Source2[512]; // [rsp+30h] [rbp-228h] BYREF

  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)Context + 1, 0LL, File, 1u, 0x20u) < 0 )
  {
    return 3221225473LL;
  }
  v6 = (unsigned __int16 *)*((_QWORD *)NotificationStructure + 5);
  if ( *(_QWORD *)(NotificationStructure + 4) != *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1
    || *(_QWORD *)(NotificationStructure + 12) != *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4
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
                                         *((UNICODE_STRING **)NotificationStructure + 5),
                                         v4,
                                         Source2);
      if ( Usb4NhiNameFromReferenceString < 0 )
      {
        goto LABEL_15;
      }
      if ( RtlCompareMemory(*((const void **)Context + 159), Source2, *((unsigned __int16 *)Context + 632)) == *((unsigned __int16 *)Context + 632) )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *v6 + 42LL, 'BicP');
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
          Usb4NhiNameFromReferenceString = Usb4AddPoFxRelation((__int64)Context);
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
