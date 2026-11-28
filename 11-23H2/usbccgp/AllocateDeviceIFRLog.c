/*
 * XREFs of AllocateDeviceIFRLog @ 0x1C00258B0
 * Callers:
 *     USBC_AddDevice @ 0x1C0026740 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0009700 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1C000DAD0 (__security_check_cookie.c)
 */

__int64 __fastcall AllocateDeviceIFRLog(_QWORD *a1)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 result; // rax
  int v4; // [rsp+30h] [rbp-39h]
  ULONG ResultLength; // [rsp+40h] [rbp-29h] BYREF
  _STRING v6; // [rsp+48h] [rbp-21h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-11h] BYREF
  __int128 v8; // [rsp+68h] [rbp-1h] BYREF
  __int128 v9; // [rsp+78h] [rbp+Fh]
  __int128 v10; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v11; // [rsp+98h] [rbp+2Fh]
  WCHAR PropertyBuffer[8]; // [rsp+A0h] [rbp+37h] BYREF

  ResultLength = 0;
  v8 = 0LL;
  v2 = (_DEVICE_OBJECT *)a1[3];
  v9 = 0LL;
  *(_QWORD *)&v9 = 0LL;
  BYTE8(v9) = 0;
  *(_QWORD *)&v6.Length = 0x100000LL;
  *(_QWORD *)&v8 = 56LL;
  v10 = 0LL;
  LOBYTE(v10) = 0;
  v6.Buffer = (char *)&v10;
  DestinationString = 0LL;
  *((_QWORD *)&v8 + 1) = 0xC800000400LL;
  HIDWORD(v9) = 16;
  v11 = 0x200000002LL;
  if ( IoGetDeviceProperty(v2, DevicePropertyClassName, 0x10u, PropertyBuffer, &ResultLength) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, PropertyBuffer);
    RtlUnicodeStringToAnsiString(&v6, &DestinationString, 0);
  }
  *((_QWORD *)&v8 + 1) = 0x33300001000LL;
  result = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v8, a1 + 172);
  if ( (int)result < 0 )
  {
    a1[172] = WPP_MAIN_CB.Dpc.DeferredRoutine;
    if ( WPP_MAIN_CB.Dpc.DeferredRoutine )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = result;
        return WPP_RECORDER_SF_qd(
                 (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine,
                 2u,
                 8u,
                 0x15u,
                 (__int64)&WPP_19209854adb733f2f64449b7235bc887_Traceguids,
                 a1[4],
                 v4);
      }
    }
  }
  return result;
}
