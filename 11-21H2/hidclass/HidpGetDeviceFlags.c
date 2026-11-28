/*
 * XREFs of HidpGetDeviceFlags @ 0x1C000DB30
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0036620 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0002D10 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001C3F8 (TraceLoggingStrSafeOverflow.c)
 */

void __fastcall HidpGetDeviceFlags(__int64 *a1, _QWORD *a2)
{
  void *Pool2; // rdi
  __int64 v5; // rax
  int v6; // edx
  NTSTATUS DeviceProperty; // ecx
  int v8; // edx
  NTSTATUS v9; // eax
  int v10; // edx
  PULONG ResultLength; // [rsp+20h] [rbp-A8h]
  PULONG ResultLengtha; // [rsp+20h] [rbp-A8h]
  ULONG BufferLength; // [rsp+40h] [rbp-88h] BYREF
  __int128 v14; // [rsp+48h] [rbp-80h] BYREF
  wchar_t pszDest[40]; // [rsp+60h] [rbp-68h] BYREF

  Pool2 = 0LL;
  *a2 = 0LL;
  v5 = *a1;
  v14 = 0uLL;
  BufferLength = 0;
  DeviceProperty = IoGetDeviceProperty(
                     **(PDEVICE_OBJECT **)(v5 + 64),
                     DevicePropertyEnumeratorName,
                     0,
                     0LL,
                     &BufferLength);
  if ( DeviceProperty == -1073741789 )
  {
    Pool2 = (void *)ExAllocatePool2(256LL, BufferLength, 1130654024LL);
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_q(a1[84], v8, 3, 79, (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids, *a1);
      }
      return;
    }
LABEL_8:
    v9 = IoGetDeviceProperty(
           **(PDEVICE_OBJECT **)(*a1 + 64),
           DevicePropertyEnumeratorName,
           BufferLength,
           Pool2,
           &BufferLength);
    if ( v9 >= 0 )
    {
      if ( Pool2 )
      {
        if ( wcsncmp(L"USB", (const wchar_t *)Pool2, 3uLL) )
        {
LABEL_20:
          ExFreePoolWithTag(Pool2, 0);
          return;
        }
        *((_BYTE *)a1 + 2040) = 1;
      }
      LODWORD(ResultLength) = *((unsigned __int16 *)a1 + 55);
      if ( RtlStringCbPrintfW(
             pszDest,
             0x50uLL,
             L"HID:USB\\VID_%04X&PID_%04X&REV_%04X",
             *((unsigned __int16 *)a1 + 54),
             ResultLength,
             *((unsigned __int16 *)a1 + 56)) >= 0 )
      {
        KseQueryDeviceFlags(pszDest, L"HID", (char *)&v14 + 8);
        LODWORD(ResultLengtha) = *((unsigned __int16 *)a1 + 55);
        if ( RtlStringCbPrintfW(
               pszDest,
               0x50uLL,
               L"HID:USB\\VID_%04X&PID_%04X",
               *((unsigned __int16 *)a1 + 54),
               ResultLengtha) >= 0 )
        {
          KseQueryDeviceFlags(pszDest, L"HID", &v14);
          *a2 = *((_QWORD *)&v14 + 1) | v14;
        }
        else
        {
          TraceLoggingStrSafeOverflow("onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c", 4671LL);
        }
      }
      else
      {
        TraceLoggingStrSafeOverflow("onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c", 4653LL);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qd(a1[84], v10, 3, 81, (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids, *a1, v9);
    }
    if ( !Pool2 )
      return;
    goto LABEL_20;
  }
  if ( DeviceProperty >= 0 )
    goto LABEL_8;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qd(
      a1[84],
      v6,
      3,
      80,
      (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
      *a1,
      DeviceProperty);
  }
}
