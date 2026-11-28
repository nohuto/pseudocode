/*
 * XREFs of wil::details::ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___::_ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___ @ 0x18035A500
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x18035B094 (-_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___::_ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    DirectUI::DUIXmlParser::Destroy(**(DirectUI::DUIXmlParser ***)a1);
  }
}
