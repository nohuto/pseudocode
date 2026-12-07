/*
 * XREFs of Controller_WdfEvtWatchdogTimerFunc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     CommonBuffer_RebalanceResources
 *     Controller_CheckHealth
 *     Controller_ReportFatalError
 *     Etw_ReportControllerHealthWithPortInfo
 *     Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_
 */

KIRQL __fastcall Controller_WdfEvtWatchdogTimerFunc(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  _QWORD *v4; // r14
  __int64 v5; // rbx
  char v6; // bl
  unsigned __int32 v7; // ecx
  int v8; // eax
  _QWORD *v9; // rcx
  KIRQL result; // al

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2568))(WdfDriverGlobals, a1);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v2,
         off_14006F310);
  ++*(_DWORD *)(v3 + 800);
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_14006EED8);
  v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *v4;
  if ( !(unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v5 >= 864000000000LL )
    {
      v6 = 1;
      *v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  if ( v5 < 1800000000 )
  {
LABEL_10:
    v6 = 0;
    goto LABEL_11;
  }
  *v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v6 = 1;
  if ( !*(_DWORD *)(v3 + 1124) )
  {
    if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
    {
      Etw_ReportControllerHealthWithPortInfo(v3, 0, 0LL, 0);
    }
    else
    {
      Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled(v3);
    }
    ++*(_DWORD *)(v3 + 1124);
    *(_BYTE *)(v3 + 872) = 0;
  }
LABEL_11:
  if ( Controller_CheckHealth(v3, v6) )
  {
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 1424), 0, 0);
    if ( !v7 || *(_DWORD *)(v3 + 800) % v7 )
    {
      v8 = *(_DWORD *)(v3 + 812) + 1;
      *(_DWORD *)(v3 + 812) = v8;
      if ( v8 == 60 )
      {
        *(_QWORD *)(v3 + 808) = 0LL;
        *(_DWORD *)(v3 + 804) = 0;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v3 + 72), 4u, 4u, 0xD8u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
        }
      }
      v9 = *(_QWORD **)(v3 + 120);
      if ( v9 )
      {
        CommonBuffer_RebalanceResources(v9);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v3 + 72), 4u, 4u, 0xD5u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
      }
      Controller_ReportFatalError(v3, 2u, 4159, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v3 + 72), 1u, 4u, 0xD4u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
  }
  result = KeGetCurrentIrql();
  if ( !result )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
             WdfDriverGlobals,
             *(_QWORD *)(v3 + 760),
             -50000000LL);
  }
  return result;
}
