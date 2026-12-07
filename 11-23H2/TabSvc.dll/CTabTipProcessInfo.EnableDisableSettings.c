/*
 * XREFs of ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z
 * Callees:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z
 */

void __fastcall CTabTipProcessInfo::EnableDisableSettings(int a1)
{
  CTabTipProcessInfo::_AddRemoveUserAgentStringKey(a1 != 0);
}
