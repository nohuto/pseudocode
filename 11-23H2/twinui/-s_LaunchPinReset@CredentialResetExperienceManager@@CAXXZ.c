/*
 * XREFs of ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x1802ECF34
 * Callers:
 *     _lambda_ca8e4e43a053167a22df880adef71097_::_lambda_invoker_cdecl_ @ 0x1802EC700 (_lambda_ca8e4e43a053167a22df880adef71097_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x18042AFE0 (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 *     ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x18042B4F8 (-GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z.c)
 *     ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x18042BCD0 (-LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void CredentialResetExperienceManager::s_LaunchPinReset(void)
{
  int GenericCloudExperienceHostInfo; // eax
  struct _CXH_SCENARIO_INFO *v1; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 *v4; // [rsp+38h] [rbp+10h] BYREF
  struct _CXH_SCENARIO_INFO *v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v5 = 0LL;
  GenericCloudExperienceHostInfo = GetGenericCloudExperienceHostInfo(&v5, &v3);
  v1 = v5;
  if ( GenericCloudExperienceHostInfo < 0 )
  {
    v4 = 0LL;
    if ( (int)GetMSACloudExperienceHostInfo(&v4, &v3) >= 0 )
    {
      if ( !v3 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC7,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
          (const char *)0x80070057LL);
      if ( v3 )
        LaunchCloudExperienceHostForCredentialReset(v4, v3);
    }
    if ( v4 )
      CflFreeBuffer(v4);
  }
  else
  {
    if ( !v3 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBA,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
        (const char *)0x80070057LL);
    if ( v3 )
      LaunchCloudExperienceHostForCredentialReset(*((const unsigned __int16 **)v1 + 1), v3);
  }
  if ( v1 )
    DsrFreeCxhScenarioInfo(v1);
}
