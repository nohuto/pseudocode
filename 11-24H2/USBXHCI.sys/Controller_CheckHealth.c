/*
 * XREFs of Controller_CheckHealth
 * Callers:
 *     Controller_WdfEvtWatchdogTimerFunc
 * Callees:
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Controller_SetControllerGone
 *     Etw_ReportControllerHealthWithPortInfo
 *     Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     RootHub_DetectLinkErrorState
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     XilRegister_ReadUlong
 */

char __fastcall Controller_CheckHealth(__int64 a1, char a2)
{
  unsigned int Ulong; // eax
  __int64 v5; // rbx
  char v6; // di
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v8; // r9
  int v9; // r8d
  int v10; // eax

  Ulong = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), (unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 4LL));
  v5 = Ulong;
  if ( Ulong == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 3u, 4u, 0x142u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
    Controller_SetControllerGone(a1, 1, 4);
    return 0;
  }
  if ( (Ulong & 4) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1 + 72),
        1u,
        4u,
        0x143u,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        Ulong);
    }
    v6 = 0;
    Controller_HwVerifierBreakIfEnabled(a1, 0LL, 0LL, 2LL, "Controller reported Host System Error", 0LL, 0LL);
    IsEnabledDeviceUsageNoInline = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
    v8 = v5;
    if ( !IsEnabledDeviceUsageNoInline )
    {
      v8 = 0LL;
    }
    v9 = 4097;
LABEL_11:
    Controller_ReportFatalError(a1, 2u, v9, v8, 0LL, 0LL, 0LL);
    return v6;
  }
  if ( (Ulong & 0x1000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1 + 72),
        1u,
        4u,
        0x144u,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        Ulong);
    }
    v6 = 0;
    Controller_HwVerifierBreakIfEnabled(a1, 0LL, 0LL, 4LL, "Controller reported Host Controller Error", 0LL, 0LL);
    v10 = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
    v8 = v5;
    if ( !v10 )
    {
      v8 = 0LL;
    }
    v9 = 4098;
    goto LABEL_11;
  }
  RootHub_DetectLinkErrorState(*(_QWORD *)(a1 + 152));
  if ( a2 && *(_BYTE *)(a1 + 872) )
  {
    if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
    {
      Etw_ReportControllerHealthWithPortInfo(a1, 0, 0LL, 0);
    }
    else
    {
      Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled(a1);
    }
    ++*(_DWORD *)(a1 + 1124);
    *(_BYTE *)(a1 + 872) = 0;
  }
  return 1;
}
