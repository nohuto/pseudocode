/*
 * XREFs of wil::details::lambda_call__lambda_1fbefdf94eda29bece89145becb7baf4___::_lambda_call__lambda_1fbefdf94eda29bece89145becb7baf4___ @ 0x180172240
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_1_::dtor$1 @ 0x180311CE4 (_Microsoft--Diagnostics--ScenarioManager--WriteScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_1fbefdf94eda29bece89145becb7baf4___::_lambda_call__lambda_1fbefdf94eda29bece89145becb7baf4___(
        unsigned int **a1)
{
  unsigned int *v1; // rax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    return wil::details::in1diag3::Log_Hr(
             retaddr,
             (void *)0x1063,
             (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
             (const char *)*v1);
  }
  return result;
}
