/*
 * XREFs of PickerHostContextManager::_dynamic_atexit_destructor_for__s_PickerHostContextList__
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CAtlList@PEAVCPickerHostContext@@V?$CElementTraits@PEAVCPickerHostContext@@@ATL@@@ATL@@QEAAXXZ
 */

void PickerHostContextManager::_dynamic_atexit_destructor_for__s_PickerHostContextList__()
{
  ATL::CAtlList<CPickerHostContext *,ATL::CElementTraits<CPickerHostContext *>>::RemoveAll((__int64)&PickerHostContextManager::s_PickerHostContextList);
}
