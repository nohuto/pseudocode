/*
 * XREFs of __tailMerge_authbroker_dll @ 0x1800112C1
 * Callers:
 *     __imp_load_AuthBrokerFreeClientContext @ 0x1800112B5 (__imp_load_AuthBrokerFreeClientContext.c)
 *     __imp_load_AuthBrokerSetThreadClientContext @ 0x180011340 (__imp_load_AuthBrokerSetThreadClientContext.c)
 *     __imp_load_AuthBrokerCreateClientContext @ 0x180011352 (__imp_load_AuthBrokerCreateClientContext.c)
 *     __imp_load_AuthBrokerClearThreadClientContext @ 0x180011364 (__imp_load_AuthBrokerClearThreadClientContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18021E070 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_authbroker_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_authbroker_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
