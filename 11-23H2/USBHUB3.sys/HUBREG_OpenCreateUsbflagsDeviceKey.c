/*
 * XREFs of HUBREG_OpenCreateUsbflagsDeviceKey
 * Callers:
 *     HUBREG_AssignUsbflagsValueForDevice
 *     HUBREG_QueryHubErrataFlags
 *     HUBREG_QueryUsbflagsValuesForDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     RtlUnicodeStringInit
 *     RtlUnicodeStringPrintf
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBREG_OpenCreateUsbflagsDeviceKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6,
        char a7,
        PVOID AutoLogContext)
{
  WCHAR *v8; // rsi
  NTSTATUS PersistedStateLocation; // ebx
  WCHAR *TargetPath; // rax
  const WCHAR *v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // r14d
  USHORT v14; // r9
  ULONG BufferLengthIn[2]; // [rsp+28h] [rbp-C1h]
  ULONG BufferLengthIna[2]; // [rsp+28h] [rbp-C1h]
  ULONG BufferLengthInb[2]; // [rsp+28h] [rbp-C1h]
  ULONG BufferLengthOut; // [rsp+50h] [rbp-99h] BYREF
  __int64 v20; // [rsp+58h] [rbp-91h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-89h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-81h] BYREF
  UNICODE_STRING v23; // [rsp+78h] [rbp-71h] BYREF
  __int64 v24; // [rsp+88h] [rbp-61h]
  __int64 v25; // [rsp+90h] [rbp-59h]
  __int64 v26; // [rsp+98h] [rbp-51h]
  _QWORD *v27; // [rsp+A0h] [rbp-49h]
  char v28; // [rsp+A8h] [rbp-41h] BYREF

  v24 = a3;
  v26 = a1;
  v21 = a4;
  v25 = a2;
  v27 = a5;
  *(_QWORD *)&v23.Length = 3407872LL;
  v23.Buffer = (wchar_t *)&v28;
  BufferLengthOut = 0;
  v20 = 0LL;
  DestinationString = 0LL;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  *a6 = 0LL;
  v8 = 0LL;
  if ( a7 != 1 )
  {
    v11 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\usbflags";
    v12 = 0x7FFFLL;
    while ( *v11 )
    {
      ++v11;
      if ( !--v12 )
      {
        goto LABEL_17;
      }
    }
    DestinationString.Buffer = (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\usbflags";
    DestinationString.Length = 2 * (0x7FFF - v12);
    DestinationString.MaximumLength = DestinationString.Length + 2;
    goto LABEL_17;
  }
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"UsbFlags",
                             0LL,
                             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\usbflags",
                             LocationTypeRegistry,
                             0LL,
                             0,
                             &BufferLengthOut);
  if ( PersistedStateLocation == STATUS_BUFFER_OVERFLOW )
  {
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, BufferLengthOut, 'd3HU');
    v8 = TargetPath;
    if ( TargetPath )
    {
      PersistedStateLocation = RtlGetPersistedStateLocation(
                                 L"UsbFlags",
                                 0LL,
                                 L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\usbflags",
                                 LocationTypeRegistry,
                                 TargetPath,
                                 BufferLengthOut,
                                 0LL);
      if ( PersistedStateLocation < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          BufferLengthIna[0] = PersistedStateLocation;
          WPP_RECORDER_SF_d(
            AutoLogContext,
            2u,
            5u,
            0xAu,
            &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
            *(_QWORD *)BufferLengthIna);
        }
LABEL_34:
        ExFreePoolWithTag(v8, 'd3HU');
        goto LABEL_35;
      }
      RtlUnicodeStringInit(&DestinationString, v8);
    }
LABEL_17:
    v13 = v21;
    PersistedStateLocation = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, UNICODE_STRING *, _QWORD, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
                               WdfDriverGlobals,
                               0LL,
                               &DestinationString,
                               v21,
                               0LL,
                               &v20);
    if ( PersistedStateLocation == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( a7 != 1 )
      {
LABEL_21:
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_33;
        }
        v14 = 12;
        goto LABEL_32;
      }
      PersistedStateLocation = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, UNICODE_STRING *, _QWORD, _DWORD, _QWORD, _QWORD, __int64 *))(WdfFunctions_01015 + 1840))(
                                 WdfDriverGlobals,
                                 0LL,
                                 &DestinationString,
                                 v13,
                                 0,
                                 0LL,
                                 0LL,
                                 &v20);
    }
    if ( PersistedStateLocation < 0 )
    {
      goto LABEL_21;
    }
    PersistedStateLocation = RtlUnicodeStringPrintf(&v23, L"%S%S%S", v26, v25, v24);
    if ( PersistedStateLocation < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_33;
      }
      v14 = 13;
      goto LABEL_32;
    }
    PersistedStateLocation = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, _QWORD, _QWORD *))(WdfFunctions_01015 + 1832))(
                               WdfDriverGlobals,
                               v20,
                               &v23,
                               131097LL,
                               0LL,
                               a6);
    if ( PersistedStateLocation == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( a7 != 1 )
      {
LABEL_30:
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_33;
        }
        v14 = 14;
LABEL_32:
        BufferLengthInb[0] = PersistedStateLocation;
        WPP_RECORDER_SF_d(
          AutoLogContext,
          2u,
          5u,
          v14,
          &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
          *(_QWORD *)BufferLengthInb);
LABEL_33:
        if ( !v8 )
        {
          goto LABEL_35;
        }
        goto LABEL_34;
      }
      PersistedStateLocation = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, _DWORD, _QWORD, _QWORD, _QWORD *))(WdfFunctions_01015 + 1840))(
                                 WdfDriverGlobals,
                                 v20,
                                 &v23,
                                 983103LL,
                                 0,
                                 0LL,
                                 0LL,
                                 a6);
    }
    if ( PersistedStateLocation >= 0 )
    {
      goto LABEL_33;
    }
    goto LABEL_30;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    BufferLengthIn[0] = PersistedStateLocation;
    WPP_RECORDER_SF_d(
      AutoLogContext,
      2u,
      5u,
      0xBu,
      &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
      *(_QWORD *)BufferLengthIn);
  }
LABEL_35:
  if ( PersistedStateLocation >= 0 )
  {
    if ( !v27 )
    {
LABEL_42:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
      return (unsigned int)PersistedStateLocation;
    }
    *v27 = v20;
  }
  else
  {
    if ( *a6 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
      *a6 = 0LL;
    }
    if ( v20 )
    {
      goto LABEL_42;
    }
  }
  return (unsigned int)PersistedStateLocation;
}
