/*
 * XREFs of DifSetPluginRunningWithoutReboot
 * Callers:
 *     VfVolatileClearDifRuleClass
 *     VfVolatileSetDifRuleClass
 * Callees:
 *     <none>
 */

void __fastcall DifSetPluginRunningWithoutReboot(char a1)
{
  DifIsVolatileMode = a1;
}
