/*
 * XREFs of ACPIThermalUpdateTemperature
 * Callers:
 *     ACPIThermalReadTemperature
 *     ACPIThermalReadTemperatureComplete
 *     ACPIThermalTMPCallback
 * Callees:
 *     __security_check_cookie
 *     ACPIThermalLoop
 *     WPP_RECORDER_SF_ddqssdddd
 */

__int64 __fastcall ACPIThermalUpdateTemperature(_QWORD *a1, int a2)
{
  __int64 v2; // rbp
  __int64 result; // rax
  const char *v6; // r15
  const char *v7; // r12
  __int64 v8; // rax
  int v9; // [rsp+20h] [rbp-98h]
  LARGE_INTEGER v10; // [rsp+70h] [rbp-48h] BYREF
  TIME_FIELDS v11; // [rsp+78h] [rbp-40h] BYREF

  v2 = a1[25];
  result = 0xFFFFF78000000008uLL;
  if ( *(_DWORD *)(v2 + 16) != a2 )
  {
    *(_DWORD *)(v2 + 16) = a2;
    v6 = (const char *)&qword_1C00622D0;
    v11 = 0LL;
    v10 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
    v7 = (const char *)&qword_1C00622D0;
    RtlTimeToTimeFields(&v10, &v11);
    v8 = a1[1];
    if ( (v8 & 0x200000000000LL) != 0 )
    {
      v6 = (const char *)a1[76];
      if ( (v8 & 0x400000000000LL) != 0 )
      {
        v7 = (const char *)a1[77];
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddqssdddd(
        WPP_GLOBAL_Control->AutoLogContext,
        *(_DWORD *)(v2 + 16) / 0xAu,
        *(_DWORD *)(v2 + 16) % 0xAu,
        0x13u,
        v9,
        *(_DWORD *)(v2 + 16) / 0xAu,
        *(_DWORD *)(v2 + 16) % 0xAu,
        (char)a1,
        v6,
        v7);
    }
    ACPIThermalLoop((char)a1, 2048LL);
    result = 0xFFFFF78000000008uLL;
  }
  if ( AcpiDiagThermalTelemetryInterval
    && (unsigned __int64)(AcpiDiagThermalTelemetryInterval + *(_QWORD *)(v2 + 320)) < *(_QWORD *)&SharedUserData.InterruptTime.LowPart
    && *(_DWORD *)(v2 + 328) != a2 )
  {
    *(_DWORD *)(v2 + 328) = a2;
    *(_QWORD *)(v2 + 320) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    return ACPIThermalLoop((char)a1, 0x4000LL);
  }
  return result;
}
