/*
 * XREFs of __tailMerge_iphlpapi_dll @ 0x18017B5FE
 * Callers:
 *     __imp_load_GetNetworkConnectivityHint @ 0x18017B5F2 (__imp_load_GetNetworkConnectivityHint.c)
 *     __imp_load_NotifyNetworkConnectivityHintChange @ 0x18017B67D (__imp_load_NotifyNetworkConnectivityHintChange.c)
 *     __imp_load_CancelMibChangeNotify2 @ 0x18017B720 (__imp_load_CancelMibChangeNotify2.c)
 *     __imp_load_GetAdaptersAddresses @ 0x18017C176 (__imp_load_GetAdaptersAddresses.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180167030 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_iphlpapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_iphlpapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
