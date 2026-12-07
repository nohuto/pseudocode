/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@XZ
 * Callers:
 *     _CObservableItemCollection::OnAsyncResetTaskComplete_::_1_::dtor$0
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$4
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$5
 *     _ProcessResetEvent_::_1_::dtor$5
 *     _ProcessResetEvent_::_1_::dtor$7
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::~Iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 8));
}
