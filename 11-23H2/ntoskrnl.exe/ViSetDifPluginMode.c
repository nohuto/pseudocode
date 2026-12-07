/*
 * XREFs of ViSetDifPluginMode
 * Callers:
 *     ViInitSystemPhase0
 * Callees:
 *     VfUtilSetRuleClass
 */

void __fastcall ViSetDifPluginMode(__int64 a1)
{
  if ( (VfRuleClasses & 0x20000) != 0
    || (VfRuleClasses & 1) != 0
    || (VfRuleClasses & 8) != 0
    || (VfRuleClasses & 0x100) != 0
    || (VfRuleClasses & 0x800) != 0
    || (VfRuleClasses & 0x10) != 0
    || (VfRuleClasses & 2) != 0
    || (VfRuleClasses & 0x20) != 0
    || (VfRuleClasses & 0x80u) != 0LL
    || (a1 = HIDWORD(VfRuleClasses), (VfRuleClasses & 0x200000000LL) != 0)
    || (VfRuleClasses & 0x40000) != 0
    || (VfRuleClasses & 0x8000) != 0
    || (VfRuleClasses & 0x80000) != 0
    || (VfRuleClasses & 0x400000) != 0
    || (VfRuleClasses & 0x800000) != 0 )
  {
    VfUtilSetRuleClass(a1);
  }
}
