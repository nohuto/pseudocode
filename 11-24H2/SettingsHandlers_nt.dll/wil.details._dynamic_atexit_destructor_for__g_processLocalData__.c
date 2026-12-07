/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_processLocalData__
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void wil::details::_dynamic_atexit_destructor_for__g_processLocalData__()
{
  if ( qword_1803F1BD0 )
  {
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release((__int64)qword_1803F1BD0);
  }
}
