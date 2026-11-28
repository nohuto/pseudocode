/*
 * XREFs of ?Register@ConflictItemTile@@SAJXZ @ 0x1803FB4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VConflictItemTile@@VInterruptButton@@V?$StandardCreator@VConflictItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803FA850 (-Register@-$ClassInfo@VConflictItemTile@@VInterruptButton@@V-$StandardCreator@VConflictItemTile@.c)
 */

__int64 ConflictItemTile::Register(void)
{
  return DirectUI::ClassInfo<ConflictItemTile,InterruptButton,DirectUI::StandardCreator<ConflictItemTile>>::Register();
}
