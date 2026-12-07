/*
 * XREFs of VfUtilSetRuleClass
 * Callers:
 *     VfVolatileSetDifRuleClass
 *     ViSetDifPluginMode
 * Callees:
 *     <none>
 */

void VfUtilSetRuleClass()
{
  HIDWORD(VfRuleClasses) |= 8u;
}
