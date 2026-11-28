/*
 * XREFs of wil_details_GetNtDllModuleHandle @ 0x1800F79F4
 * Callers:
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1800F7468 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x1800F756C (wil_RtlStagingConfig_RecordFeatureUsage.c)
 * Callees:
 *     GetModuleHandleW @ 0x18008B840 (GetModuleHandleW.c)
 */

HMODULE wil_details_GetNtDllModuleHandle()
{
  HMODULE result; // rax

  result = (HMODULE)g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = (__int64)result;
  }
  return result;
}
