/*
 * XREFs of ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z @ 0x180016B98
 * Callers:
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z @ 0x1800280B4 (-_CheckLicense@CServiceModule@@IEAAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTabTipProcessInfo::EnableDisableSettings(int a1)
{
  CTabTipProcessInfo::_AddRemoveUserAgentStringKey(a1 != 0);
}
