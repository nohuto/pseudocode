/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5100d895780d3f0a994794032c3713ad___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5100d895780d3f0a994794032c3713ad___::Run()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = ActivateApplicationForExperienceWithPropertySet(
         (wchar_t *)qword_18098D6F0,
         &Buffer,
         L"AccessibilityExperienceId",
         0LL,
         1,
         0LL);
  if ( v0 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      681LL,
      (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
      (const char *)(unsigned int)v0);
  }
}
