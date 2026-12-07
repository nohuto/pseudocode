/*
 * XREFs of ?GetWeakRefToSelf@CInteractionTracker@@AEAAPEAV?$CWeakReference@VCResource@@@@XZ
 * Callers:
 *     ?AddOrUpdateTrackerBindings@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?RegisterIndirectTargetsForBoundTrackers@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTracker@@PEAVCBaseExpression@@W4Enum@InteractionTrackerProperty@@@Z
 *     _lambda_532e28217b0c2aa3dc63221d13b9d2f4_::operator()
 * Callees:
 *     ?Create@?$CWeakReference@VCResource@@@@SAJPEAVCResource@@PEAPEAV1@@Z
 *     ModuleFailFastForHRESULT
 */

struct CWeakResourceReference *__fastcall CInteractionTracker::GetWeakRefToSelf(struct CWeakResourceReference **a1)
{
  struct CWeakResourceReference **v1; // rbx
  signed __int32 v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 + 9;
  if ( !a1[9] )
  {
    *v1 = 0LL;
    v2 = CWeakReference<CResource>::Create((struct CResource *)a1, a1 + 9);
    if ( v2 < 0 )
    {
      ModuleFailFastForHRESULT(v2, retaddr);
    }
  }
  return *v1;
}
