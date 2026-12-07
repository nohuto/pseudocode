/*
 * XREFs of ACPIThermalRereadTemperature
 * Callers:
 *     AcpiDiagThermalPollingTimerRoutine
 * Callees:
 *     __security_check_cookie
 *     ACPIThermalLoopEx
 *     WPP_RECORDER_SF_qssdddd
 */

void __fastcall ACPIThermalRereadTemperature(_QWORD *a1)
{
  const char *v1; // rsi
  char v3; // di
  const char *v4; // rbp
  __int64 v5; // rax
  int v6; // [rsp+20h] [rbp-68h]
  LARGE_INTEGER v7; // [rsp+60h] [rbp-28h] BYREF
  TIME_FIELDS v8; // [rsp+68h] [rbp-20h] BYREF

  v1 = (const char *)&qword_1C00622D0;
  v8 = 0LL;
  v3 = 0;
  v4 = (const char *)&qword_1C00622D0;
  v7 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
  RtlTimeToTimeFields(&v7, &v8);
  if ( a1 )
  {
    v5 = a1[1];
    v3 = (char)a1;
    if ( (v5 & 0x200000000000LL) != 0 )
    {
      v1 = (const char *)a1[76];
      if ( (v5 & 0x400000000000LL) != 0 )
      {
        v4 = (const char *)a1[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qssdddd(
      WPP_GLOBAL_Control->AutoLogContext,
      (unsigned int)v8.Second,
      (unsigned int)v8.Minute,
      (unsigned int)v8.Hour,
      v6,
      v3,
      v1,
      v4);
  }
  ACPIThermalLoopEx((__int64)a1, 536870914, 0);
}
