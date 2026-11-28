/*
 * XREFs of ??1?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B8B04
 * Callers:
 *     _GetOneDriveSyncRootCount_::_1_::dtor$0 @ 0x1800B9085 (_GetOneDriveSyncRootCount_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Microsoft::WRL::ComPtr<ISyncRootManagerPriv>::~ComPtr<ISyncRootManagerPriv>()
{
  return Microsoft::WRL::ComPtr<ISyncRootManagerPriv>::InternalRelease();
}
