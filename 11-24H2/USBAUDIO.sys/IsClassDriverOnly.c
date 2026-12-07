/*
 * XREFs of IsClassDriverOnly
 * Callers:
 *     IsSidebandSupported
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall IsClassDriverOnly(__int64 a1)
{
  unsigned int v1; // ebx
  _DEVICE_OBJECT *v3; // rcx
  char v4; // di
  char v5; // di
  unsigned __int64 v6; // rax
  char v7; // di
  __int64 Size; // [rsp+28h] [rbp-39h]
  __int64 Sizea; // [rsp+28h] [rbp-39h]
  ULONG Type; // [rsp+48h] [rbp-19h] BYREF
  ULONG RequiredSize; // [rsp+4Ch] [rbp-15h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-11h] BYREF
  UNICODE_STRING String2; // [rsp+60h] [rbp-1h] BYREF
  WCHAR SourceString[16]; // [rsp+70h] [rbp+Fh] BYREF
  WCHAR Data[16]; // [rsp+90h] [rbp+2Fh] BYREF

  v1 = 0;
  v3 = *(_DEVICE_OBJECT **)(a1 + 32);
  DestinationString = 0LL;
  wcscpy(SourceString, L"wdma_usb.inf");
  RequiredSize = 0;
  Type = 0;
  String2 = 0LL;
  if ( IoGetDevicePropertyData(v3, &DEVPKEY_Device_DriverExtendedInfs, 0, 0, 0, 0LL, &RequiredSize, &Type) == STATUS_BUFFER_TOO_SMALL )
  {
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        Size,
        9u,
        0x10u,
        (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
    }
  }
  else if ( IoGetDevicePropertyData(
              *(PDEVICE_OBJECT *)(a1 + 32),
              &DEVPKEY_Device_DriverInfPath,
              0,
              0,
              0x1Au,
              Data,
              &RequiredSize,
              &Type) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    v6 = (unsigned __int64)DestinationString.Length >> 1;
    if ( v6 >= 13 )
    {
      _report_rangecheckfailure();
    }
    Data[v6] = 0;
    RtlInitUnicodeString(&String2, Data);
    v7 = 1;
    if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
    {
      return 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v7 = 0;
      }
      if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          Sizea,
          9u,
          0x12u,
          (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        Sizea,
        9u,
        0x11u,
        (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
    }
  }
  return v1;
}
