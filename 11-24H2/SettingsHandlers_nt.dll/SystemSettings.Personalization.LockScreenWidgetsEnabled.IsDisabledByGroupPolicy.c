/*
 * XREFs of ?IsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?IsAllowNewsAndInterestsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ
 */

bool __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::IsDisabledByGroupPolicy(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v1; // rcx
  bool IsAllowNewsAndInterestsDisabledByGroupPolicy; // bl
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (int)PolicyManager_GetPolicy(
              (__int64)L"NewsAndInterests",
              (__int64)L"DisableWidgetsOnLockScreen",
              (__int64)&si128,
              (__int64)&v5) >= 0
    && *(_DWORD *)(v5 + 4) )
  {
    IsAllowNewsAndInterestsDisabledByGroupPolicy = *(_DWORD *)(v5 + 16) == 0;
  }
  else
  {
    IsAllowNewsAndInterestsDisabledByGroupPolicy = SystemSettings::Personalization::LockScreenWidgetsEnabled::IsAllowNewsAndInterestsDisabledByGroupPolicy(v1);
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v5);
  return IsAllowNewsAndInterestsDisabledByGroupPolicy;
}
