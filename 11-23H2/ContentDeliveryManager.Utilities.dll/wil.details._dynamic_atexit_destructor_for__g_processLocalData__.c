/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_processLocalData__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ
 */

void wil::details::_dynamic_atexit_destructor_for__g_processLocalData__()
{
  wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData>::~ProcessLocalStorage<wil::details_abi::ProcessLocalData>((wil *)&wil::details::g_processLocalData);
}
