/*
 * XREFs of __tailMerge_ncaapi_dll
 * Callers:
 *     __imp_load_?NcaEngineClose@@YAKPEAX@Z
 *     __imp_load_?NcaEngineOpen@@YAKPEAPEAX@Z
 *     __imp_load_?NcaExecuteAndCaptureLogs@@YAKPEAXPEBG@Z
 *     __imp_load_?NcaGetConfig@@YAKPEAXW4NCA_CONFIG_@@0PEAK@Z
 *     __imp_load_?NcaNetworkClose@@YAKPEAX0@Z
 *     __imp_load_?NcaNetworkOpen@@YAKPEAXPEBU_GUID@@PEAPEAX@Z
 *     __imp_load_?NcaStatusEventSubscribe@@YAKPEAXP6AX0PEBUNCA_STATUS_EVENT_@@@Z0PEAPEAX@Z
 *     __imp_load_?NcaStatusEventUnsubscribe@@YAKPEAX0@Z
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_ncaapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ncaapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
