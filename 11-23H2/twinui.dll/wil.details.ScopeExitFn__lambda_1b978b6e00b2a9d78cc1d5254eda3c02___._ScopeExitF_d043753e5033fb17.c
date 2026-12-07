/*
 * XREFs of wil::details::ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___::_ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___::_ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DirectUI::DUIXmlParser::Destroy(**(_QWORD **)a1);
  }
  return result;
}
