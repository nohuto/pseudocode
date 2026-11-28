/*
 * XREFs of _lambda_8410849b06fa7a8aa0bdf3abcd982d17_::_lambda_invoker_cdecl_ @ 0x1802E3C20
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092E34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18014D038 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z @ 0x18042BD68 (-LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_8410849b06fa7a8aa0bdf3abcd982d17_::_lambda_invoker_cdecl_(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
    LaunchCloudExperienceHostForNthUserScenario(a1);
  else
    wil::details::in1diag3::_Log_NullAlloc(
      retaddr,
      (void *)0x7B,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      a4);
  if ( a1 )
    DirectUI::HFree((DirectUI *)a1, v5);
  return 0LL;
}
