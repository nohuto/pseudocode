/*
 * XREFs of ?Register@ShellItemLinkFitter@@SAJXZ @ 0x1803FB570
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VShellItemLinkFitter@@VElement@DirectUI@@V?$StandardCreator@VShellItemLinkFitter@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803FB2CC (-Register@-$ClassInfo@VShellItemLinkFitter@@VElement@DirectUI@@V-$StandardCreator@VShellItemLink.c)
 */

__int64 ShellItemLinkFitter::Register(void)
{
  return DirectUI::ClassInfo<ShellItemLinkFitter,DirectUI::Element,DirectUI::StandardCreator<ShellItemLinkFitter>>::Register();
}
