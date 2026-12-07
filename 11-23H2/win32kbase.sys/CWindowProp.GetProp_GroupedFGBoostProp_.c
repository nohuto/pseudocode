/*
 * XREFs of ??$GetProp@VGroupedFGBoostProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVGroupedFGBoostProp@@@Z
 * Callers:
 *     ?applyBoostIfNeeded@GroupedFGBoostProp@@SAXPEBUtagWND@@W4BoostFlag@@@Z
 *     ?ClearGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@@Z
 *     ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     RealGetProp
 */

_BOOL8 __fastcall CWindowProp::GetProp<GroupedFGBoostProp>(__int64 a1, __int64 *a2)
{
  __int16 v2; // bx
  __int64 Prop; // rax

  v2 = GroupedFGBoostProp::s_atom;
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144));
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), v2, 1);
  *a2 = Prop;
  return Prop != 0;
}
