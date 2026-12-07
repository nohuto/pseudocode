/*
 * XREFs of ?RmpGpuMonitorEnable@@YAXPEAU_RM_GPU_MONITOR@@@Z
 * Callers:
 *     ?RmpGpuMonitorEnableForHost@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     _tlgKeywordOn
 */

void __fastcall RmpGpuMonitorEnable(LARGE_INTEGER *a1)
{
  int v2; // eax
  __int64 v3; // rcx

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
  if ( (unsigned int)dword_1800E9278 > 4 && tlgKeywordOn((__int64)&dword_1800E9278, 1LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      byte_1800DA555);
  }
}
