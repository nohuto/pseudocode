/*
 * XREFs of ?winrt_throw_hresult@wil@@YAXIPEBD0PEAXUhresult@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z
 */

void __fastcall wil::winrt_throw_hresult(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  wil::details *v5; // [rsp+30h] [rbp-18h]

  LODWORD(v5) = a5;
  wil::details::ReportFailure_Hr<2>(0LL, a1, a2, a3, 0LL, a4, v5);
}
