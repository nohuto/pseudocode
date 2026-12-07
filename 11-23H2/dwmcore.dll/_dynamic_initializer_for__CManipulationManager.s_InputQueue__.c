/*
 * XREFs of _dynamic_initializer_for__CManipulationManager::s_InputQueue__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__CManipulationManager::s_InputQueue__()
{
  CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>::CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>();
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CManipulationManager::s_InputQueue__);
}
