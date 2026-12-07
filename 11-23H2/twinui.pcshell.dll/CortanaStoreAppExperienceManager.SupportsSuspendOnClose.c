/*
 * XREFs of ?SupportsSuspendOnClose@CortanaStoreAppExperienceManager@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CortanaOnSV@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SupportsSuspendOnClose@ConversationalAgentHelpers@@YA_NAEBUhstring@winrt@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CortanaStoreAppExperienceManager::SupportsSuspendOnClose(
        CortanaStoreAppExperienceManager *this,
        const unsigned __int16 *a2,
        int *a3,
        int *a4)
{
  const struct winrt::hstring *v6; // rdx
  const char *v7; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CortanaOnSV>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CortanaOnSV>::GetImpl'::`2'::impl,
      1u,
      (__int64)a3,
      a4);
    winrt::hstring::hstring((winrt::hstring *)&v10, a2);
    *a3 = (unsigned __int8)ConversationalAgentHelpers::SupportsSuspendOnClose((ConversationalAgentHelpers *)&v10, v6);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x276,
                           (unsigned int)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
                           v7);
  }
  return result;
}
