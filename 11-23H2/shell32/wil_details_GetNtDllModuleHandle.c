/*
 * XREFs of wil_details_GetNtDllModuleHandle @ 0x1800FCA2C
 * Callers:
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1800FC0A8 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x1800FC1D4 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 * Callees:
 *     <none>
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
