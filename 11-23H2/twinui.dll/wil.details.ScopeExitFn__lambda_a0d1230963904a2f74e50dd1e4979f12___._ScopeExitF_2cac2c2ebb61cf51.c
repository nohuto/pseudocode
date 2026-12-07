/*
 * XREFs of wil::details::ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___::_ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ
 *     _InputDialMenuStateModel::SetActiveToHighlightedTool_::_1_::dtor$0
 * Callees:
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___::_ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()((__int64 *)a1);
  }
  return result;
}
