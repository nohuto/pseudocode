/*
 * XREFs of _dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__ @ 0x1800DF250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__()
{
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&CEdgeInvoker::s_spTimerInstance);
}
