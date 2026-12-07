/*
 * XREFs of _lambda_8410849b06fa7a8aa0bdf3abcd982d17_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_8410849b06fa7a8aa0bdf3abcd982d17_::_lambda_invoker_cdecl_(
        unsigned __int16 *lpThreadParameter,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( lpThreadParameter )
  {
    LaunchCloudExperienceHostForNthUserScenario(lpThreadParameter);
  }
  else
  {
    wil::details::in1diag3::_Log_NullAlloc(
      retaddr,
      123LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      a4);
  }
  if ( lpThreadParameter )
  {
    DirectUI::HFree((DirectUI *)lpThreadParameter, v5);
  }
  return 0LL;
}
