/*
 * XREFs of ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z @ 0x1800222EC
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001F434 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTabTipProcessInfo::EnableDisableSettings(int a1)
{
  CTabTipProcessInfo::_AddRemoveUserAgentStringKey(a1 != 0);
}
