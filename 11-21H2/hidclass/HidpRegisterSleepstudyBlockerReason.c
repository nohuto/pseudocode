/*
 * XREFs of HidpRegisterSleepstudyBlockerReason @ 0x1C000D960
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D610 (HidpRegisterSleepstudyBlockerReasons.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x1C000DA80 (RtlUnicodeStringPrintf.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C0017BC4 (WPP_RECORDER_SF_d.c)
 *     SleepstudyHelper_RegisterComponentEx @ 0x1C00344B4 (SleepstudyHelper_RegisterComponentEx.c)
 */

__int64 __fastcall HidpRegisterSleepstudyBlockerReason(__int128 *a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int128 v5; // xmm7
  __int128 v6; // xmm6
  int v7; // edx
  int v8; // ecx
  NTSTATUS v9; // ebx
  int v10; // r9d
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-278h] BYREF
  __int128 v13; // [rsp+40h] [rbp-268h] BYREF
  __int128 v14; // [rsp+50h] [rbp-258h] BYREF
  char v15; // [rsp+60h] [rbp-248h] BYREF

  v5 = *a3;
  v6 = *a1;
  *(_QWORD *)&DestinationString.Length = 0x2000000LL;
  DestinationString.Buffer = (wchar_t *)&v15;
  v9 = RtlUnicodeStringPrintf(&DestinationString, L"%wZ (%s)", a2);
  if ( v9 >= 0 )
  {
    v13 = v5;
    v14 = v6;
    v9 = SleepstudyHelper_RegisterComponentEx(
           v8,
           (unsigned int)&v14,
           (unsigned int)&v13,
           (unsigned int)&DestinationString,
           a5);
    if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 103;
      goto LABEL_7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = 102;
LABEL_7:
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(
      WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
      v7,
      11,
      v10,
      (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
      v9);
  }
  return (unsigned int)v9;
}
