/*
 * XREFs of ?CreateKeyAndSetSecurityDescriptorRecursively@SearchSettingsHelper@SearchSettings@@SAJPEBG@Z
 * Callers:
 *     ?AuditWebSearchExtensions@UndockedSearchAppExperienceManager@@CAXXZ
 * Callees:
 *     ??1?$out_param_ptr_t@PEAPEAXV?$unique_ptr@U_SID@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_40979072@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55370801@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56097011@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddAceToKeyRecursively@SearchSettingsHelper@SearchSettings@@CAJPEBG0PEAU_EXPLICIT_ACCESS_W@@@Z
 *     ?EnsureKeyPathAndSetSecurityDescriptor@SearchSettingsHelper@SearchSettings@@SAJPEBG0@Z
 *     ?reset@?$unique_ptr@U_SID@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAXPEAU_SID@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SearchSettings::SearchSettingsHelper::CreateKeyAndSetSecurityDescriptorRecursively(
        const unsigned __int16 *a1)
{
  BOOL v1; // ebx
  const char *v2; // r9
  unsigned int LastError; // ebx
  const unsigned __int16 *v4; // rdx
  int v5; // eax
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  const unsigned __int16 *v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  const unsigned __int16 *v15; // rdx
  __int64 v16; // r8
  int *v17; // r9
  const unsigned __int16 *v18; // rdx
  const unsigned __int16 *v19; // rcx
  int v20; // eax
  PSID *p_pSid; // [rsp+20h] [rbp-50h] BYREF
  PSID Sid; // [rsp+28h] [rbp-48h] BYREF
  char v24; // [rsp+30h] [rbp-40h]
  struct _EXPLICIT_ACCESS_W v25; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  PSID pSid; // [rsp+80h] [rbp+10h] BYREF

  pSid = 0LL;
  p_pSid = &pSid;
  Sid = 0LL;
  v24 = 1;
  v1 = ConvertStringSidToSidW(
         L"S-1-15-3-1024-1086922356-207614091-3724853071-841836187-4018695103-34218837-3164163255-155871754",
         &Sid);
  wil::details::out_param_ptr_t<void * *,wistd::unique_ptr<_SID,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>::~out_param_ptr_t<void * *,wistd::unique_ptr<_SID,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>((__int64)&p_pSid);
  if ( !v1 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x5F,
                  (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
                  v2);
    goto LABEL_22;
  }
  memset(&v25.grfInheritance + 1, 0, 36);
  v25.grfAccessPermissions = 196639;
  v25.grfAccessMode = GRANT_ACCESS;
  v25.grfInheritance = 2;
  BuildTrusteeWithSidW(&v25.Trustee, pSid);
  v5 = SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings",
         v4,
         &v25);
  LastError = v5;
  if ( v5 < 0 )
  {
    v7 = 103LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
      (const char *)(unsigned int)v5);
    goto LABEL_22;
  }
  v5 = SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings\\Dynamic",
         v6,
         &v25);
  LastError = v5;
  if ( v5 < 0 )
  {
    v7 = 104LL;
    goto LABEL_18;
  }
  v5 = SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings\\Dynamic\\Current",
         v8,
         &v25);
  LastError = v5;
  if ( v5 < 0 )
  {
    v7 = 105LL;
    goto LABEL_18;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_40979072>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_40979072>::GetImpl'::`2'::impl,
         v9,
         v10,
         v11) )
  {
    v5 = SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings\\WebSearchProviders",
           v12,
           &v25);
    LastError = v5;
    if ( v5 < 0 )
    {
      v7 = 108LL;
      goto LABEL_18;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55370801>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_55370801>::GetImpl'::`2'::impl,
         (__int64)v12,
         v13,
         v14) )
  {
    v5 = SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings\\WebSearchProviders\\InstalledDates",
           v15,
           &v25);
    LastError = v5;
    if ( v5 < 0 )
    {
      v7 = 113LL;
      goto LABEL_18;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56097011>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_56097011>::GetImpl'::`2'::impl,
         (__int64)v15,
         v16,
         v17) )
  {
    v5 = SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings\\WebSearchProviders\\Index",
           v18,
           &v25);
    LastError = v5;
    if ( v5 < 0 )
    {
      v7 = 118LL;
      goto LABEL_18;
    }
  }
  v20 = SearchSettings::SearchSettingsHelper::EnsureKeyPathAndSetSecurityDescriptor(v19, v18);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      121LL,
      (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
      (const char *)(unsigned int)v20);
  }
  LastError = 0;
LABEL_22:
  wistd::unique_ptr<_SID,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(&pSid, 0LL);
  return LastError;
}
