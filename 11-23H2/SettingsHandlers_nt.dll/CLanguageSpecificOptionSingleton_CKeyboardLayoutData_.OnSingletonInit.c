/*
 * XREFs of ?OnSingletonInit@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::OnSingletonInit(ULONGLONG *a1)
{
  return SubscribeToFeaturesOnDemandChanges(
           (__int64)a1,
           (NTSTATUS (__cdecl *)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))CLanguageSpecificOptionSingleton<CTextServicesData>::FeaturesOnDemandStateChangeCallback,
           a1,
           a1 + 21);
}
