/*
 * XREFs of ?RmpGpuMonitorEnable@@YAXPEAU_RM_GPU_MONITOR@@@Z
 * Callers:
 *     ?RmpGpuMonitorEnableForHost@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall RmpGpuMonitorEnable(LARGE_INTEGER *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF

  v2 = a1[5].HighPart | 1;
  a1[5].HighPart = v2;
  if ( (v2 & 2) == 0 )
  {
    if ( (int)MemUtilQueryGpuUtilization((__int64)&a1[2]) >= 0 )
    {
      RtlQueryUnbiasedInterruptTime(a1 + 3);
    }
    a1[5].HighPart |= 2u;
    TpSetTimer((PTP_TIMER)a1->QuadPart, a1 + 1, 0, a1[5].LowPart);
  }
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(v3, (unsigned __int8 *)dword_1800C58E5, 0LL, 0LL, 2u, &v4);
  }
}
