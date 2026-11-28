/*
 * XREFs of __tailMerge_msctf_dll @ 0x1800FB5BF
 * Callers:
 *     __imp_load_SetInputScope @ 0x1800FB5B3 (__imp_load_SetInputScope.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CD7D0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_msctf_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_msctf_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
