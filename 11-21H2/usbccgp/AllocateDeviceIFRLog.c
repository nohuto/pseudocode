/*
 * XREFs of AllocateDeviceIFRLog @ 0x1C0029BF8
 * Callers:
 *     USBC_AddDevice @ 0x1C0029600 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1C000D560 (__security_check_cookie.c)
 */

__int64 __fastcall AllocateDeviceIFRLog(_QWORD *a1)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 result; // rax
  void (__fastcall *DeferredRoutine)(_KDPC *, void *, void *, void *); // rcx
  int v5; // [rsp+30h] [rbp-29h]
  ULONG ResultLength; // [rsp+40h] [rbp-19h] BYREF
  _STRING v7; // [rsp+48h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-1h] BYREF
  __int128 v9; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v10; // [rsp+78h] [rbp+1Fh]
  __int128 v11; // [rsp+88h] [rbp+2Fh] BYREF
  WCHAR PropertyBuffer[8]; // [rsp+98h] [rbp+3Fh] BYREF

  ResultLength = 0;
  v9 = 0LL;
  v10 = 0LL;
  v2 = (_DEVICE_OBJECT *)a1[3];
  *(_QWORD *)&v7.Length = 0x100000LL;
  v7.Buffer = (char *)&v11;
  *(_QWORD *)&v9 = 48LL;
  v11 = 0LL;
  DestinationString = 0LL;
  *((_QWORD *)&v9 + 1) = 0xC800000400LL;
  LOBYTE(v11) = 0;
  HIDWORD(v10) = 16;
  BYTE8(v10) = 0;
  if ( IoGetDeviceProperty(v2, DevicePropertyClassName, 0x10u, PropertyBuffer, &ResultLength) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, PropertyBuffer);
    RtlUnicodeStringToAnsiString(&v7, &DestinationString, 0);
  }
  *((_QWORD *)&v9 + 1) = 0x33300001000LL;
  result = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v9, a1 + 171);
  if ( (int)result < 0 )
  {
    DeferredRoutine = WPP_MAIN_CB.Dpc.DeferredRoutine;
    a1[171] = WPP_MAIN_CB.Dpc.DeferredRoutine;
    if ( DeferredRoutine )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v5 = result;
        return WPP_RECORDER_SF_qd(
                 (__int64)DeferredRoutine,
                 2u,
                 8u,
                 0x15u,
                 (__int64)&WPP_19209854adb733f2f64449b7235bc887_Traceguids,
                 a1[4],
                 v5);
      }
    }
  }
  return result;
}
