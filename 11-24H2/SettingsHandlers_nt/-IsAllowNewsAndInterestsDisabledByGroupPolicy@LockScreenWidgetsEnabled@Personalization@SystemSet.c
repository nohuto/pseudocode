/*
 * XREFs of ?IsAllowNewsAndInterestsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801A7E04
 * Callers:
 *     ?IsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801A7FE4 (-IsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18010C89C (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 */

bool __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::IsAllowNewsAndInterestsDisabledByGroupPolicy(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  bool v1; // bl
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v4 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (int)((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, __m128i *, __int64 *))PolicyManager_GetPolicy)(
              L"NewsAndInterests",
              L"AllowNewsAndInterests",
              &si128,
              &v4) >= 0
    && *(_DWORD *)(v4 + 4) )
  {
    v1 = *(_DWORD *)(v4 + 16) != 1;
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v4);
  return v1;
}
