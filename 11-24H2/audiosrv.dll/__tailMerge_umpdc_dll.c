/*
 * XREFs of __tailMerge_umpdc_dll
 * Callers:
 *     __imp_load_Pdcv2ActivationClientActivate
 *     __imp_load_Pdcv2ActivationClientDeactivate
 *     __imp_load_Pdcv2ActivationClientRegister
 *     __imp_load_Pdcv2ActivationClientRenewActivation
 *     __imp_load_Pdcv2ActivationClientSetBrokeredProcessId
 *     __imp_load_Pdcv2ActivationClientUnregister
 *     __imp_load_SleepstudyHelperBlockerActiveDereference
 *     __imp_load_SleepstudyHelperBlockerActiveReference
 *     __imp_load_SleepstudyHelperBuildBlocker
 *     __imp_load_SleepstudyHelperCreateBlockerFromGuid
 *     __imp_load_SleepstudyHelperCreateLibraryEx
 *     __imp_load_SleepstudyHelperDestroyBlocker
 *     __imp_load_SleepstudyHelperDestroyBlockerBuilder
 *     __imp_load_SleepstudyHelperDestroyLibrary
 *     __imp_load_SleepstudyHelperSetBlockerParentHandle
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_umpdc_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_umpdc_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
