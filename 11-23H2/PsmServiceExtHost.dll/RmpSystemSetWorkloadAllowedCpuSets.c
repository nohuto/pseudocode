/*
 * XREFs of ?RmpSystemSetWorkloadAllowedCpuSets@@YAJPEA_KW4_THREAD_WORKLOAD_CLASS@@@Z
 * Callers:
 *     ?RmpCpuSetManagerApplyWorkloadAllowedMasks@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     memcpy_0
 */

NTSTATUS __fastcall RmpSystemSetWorkloadAllowedCpuSets(void *Src, enum _THREAD_WORKLOAD_CLASS a2)
{
  __int64 v2; // rsi
  ULONG v4; // ebx
  WORD MaximumProcessorGroupCount; // ax
  DWORD LastError; // [rsp+30h] [rbp-178h] BYREF
  __int64 SystemInformation; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v9[264]; // [rsp+48h] [rbp-160h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+150h] [rbp-58h] BYREF
  DWORD *p_LastError; // [rsp+170h] [rbp-38h]
  __int64 v12; // [rsp+178h] [rbp-30h]

  v2 = a2;
  v4 = 8;
  if ( !Src )
  {
    goto LABEL_2;
  }
  MaximumProcessorGroupCount = GetMaximumProcessorGroupCount();
  if ( MaximumProcessorGroupCount )
  {
    v4 = 8 * MaximumProcessorGroupCount + 8;
    memcpy_0(v9, Src, 8LL * MaximumProcessorGroupCount);
LABEL_2:
    SystemInformation = v2;
    return NtSetSystemInformation(SystemWorkloadAllowedCpuSetsInformation, &SystemInformation, v4);
  }
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
  {
    v12 = 4LL;
    LastError = GetLastError();
    p_LastError = &LastError;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB1E0,
      (unsigned __int8 *)dword_1800C6883,
      0LL,
      0LL,
      3u,
      &v10);
  }
  return STATUS_BAD_DATA;
}
