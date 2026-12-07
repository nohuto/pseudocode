/*
 * XREFs of _dynamic_initializer_for__CManipulationManager::s_InteractionUpdateQueue__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CQueue@PEAUInteractionUpdate@CManipulationManager@@@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__CManipulationManager::s_InteractionUpdateQueue__()
{
  CQueue<CManipulationManager::InteractionUpdate *>::CQueue<CManipulationManager::InteractionUpdate *>();
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CManipulationManager::s_InteractionUpdateQueue__);
}
