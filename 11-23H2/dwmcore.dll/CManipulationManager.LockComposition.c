/*
 * XREFs of ?LockComposition@CManipulationManager@@SAXPEAVCComposition@@_N@Z
 * Callers:
 *     ?CleanTreeState@CManipulationContext@@SAXPEAVCInteraction@@PEAV1@PEAVCComposition@@_NW4InputType@@@Z
 *     ?OnInteractionUpdate@CManipulationManager@@IEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CManipulationManager::LockComposition(struct CComposition *a1, char a2)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = (RTL_SRWLOCK *)((char *)a1 + 672);
  if ( a2 )
  {
    AcquireSRWLockShared(v2);
  }
  else
  {
    ReleaseSRWLockShared(v2);
  }
}
