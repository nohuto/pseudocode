/*
 * XREFs of __tailMerge_combase_dll @ 0x180114140
 * Callers:
 *     __imp_load_RoGetDesignModeV2 @ 0x180114134 (__imp_load_RoGetDesignModeV2.c)
 *     __imp_load_RoGetDesignMode @ 0x1801141BF (__imp_load_RoGetDesignMode.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800D5A80 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_combase_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_combase_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
