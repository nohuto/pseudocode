/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x1804D81C8
 * Callers:
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$4 @ 0x180188DC3 (_GetPidlsFromTaskbarLayout_--_1_--dtor$4.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$5 @ 0x180188DD5 (_GetPidlsFromTaskbarLayout_--_1_--dtor$5.c)
 *     _CObservableItemCollection::OnAsyncResetTaskComplete_::_1_::dtor$0 @ 0x1804DBE2E (_CObservableItemCollection--OnAsyncResetTaskComplete_--_1_--dtor$0.c)
 *     _ProcessResetEvent_::_1_::dtor$5 @ 0x1804DD49B (_ProcessResetEvent_--_1_--dtor$5.c)
 *     _ProcessResetEvent_::_1_::dtor$7 @ 0x1804DD4A7 (_ProcessResetEvent_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::~Iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 8));
}
