/*
 * XREFs of ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z
 * Callers:
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z
 * Callees:
 *     DPA_Create
 */

_BOOL8 __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(HDPA *a1, int a2)
{
  HDPA v3; // rax

  v3 = g_pfn_DPA_Create(a2);
  *a1 = v3;
  return v3 != 0LL;
}
