/*
 * XREFs of ?Commit@DiagTrackRuleSetHandler@RuleSetHandlers@CreativeFramework@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?wnf_publish@wil@@YAXAEBU_WNF_STATE_NAME@@@Z
 */

void __fastcall CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler::Commit(
        CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler *this,
        const struct _WNF_STATE_NAME *a2)
{
  if ( *((_BYTE *)this + 24) )
  {
    wil::wnf_publish(&WNF_SHEL_SOFTLANDING_RULES_UPDATED, a2);
  }
}
