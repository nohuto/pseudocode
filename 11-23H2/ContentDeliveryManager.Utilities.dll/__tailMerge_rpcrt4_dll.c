/*
 * XREFs of __tailMerge_rpcrt4_dll
 * Callers:
 *     __imp_load_NdrDllCanUnloadNow
 *     __imp_load_NdrDllGetClassObject
 *     __imp_load_NdrOleAllocate
 *     __imp_load_NdrOleFree
 *     __imp_load_UuidCreate
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_rpcrt4_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_rpcrt4_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
