/*
 * XREFs of __tailMerge_ext_ms_onecore_appmodel_staterepository_internal_l1_1_3_dll @ 0x1800B5688
 * Callers:
 *     __imp_load_SRGetPackageStatusForUserSid @ 0x1800B567C (__imp_load_SRGetPackageStatusForUserSid.c)
 *     __imp_load_SRUpdatePackageStatusForUserSid @ 0x1800B5707 (__imp_load_SRUpdatePackageStatusForUserSid.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007F870 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_onecore_appmodel_staterepository_internal_l1_1_3_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_onecore_appmodel_staterepository_internal_l1_1_3_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
