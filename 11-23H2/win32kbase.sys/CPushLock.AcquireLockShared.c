/*
 * XREFs of ?AcquireLockShared@CPushLock@@QEBAJXZ
 * Callers:
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?BringISMUptodate@CActivationObjectManager@@QEBAXXZ
 *     ?CheckProcessForeground@ForegroundManagement@@YA_NK@Z
 *     ?ForEachActivatableQueue@CActivationObjectManager@@QEBAXA6AXPEAUtagQ@@PEAX@Z1@Z
 *     ?GetClip@CCursorClip@@QEBA?AUtagRECT@@XZ
 *     ?GetContentRects@CContentRects@@SA_NIPEAUtagRECT@@PEAI@Z
 *     ?GetCount@CContentRects@@SAIXZ
 *     ?GetForegroundWindow@ForegroundManagement@@YAPEAUHWND__@@XZ
 *     ?GetTransform@CDesktopInputSink@@SA_NPEAUtagINPUT_TRANSFORM@@@Z
 *     ?GetWindowForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAPEAUHWND__@@@Z
 *     ?IsEqualByLuid@CDesktopInputSink@@SA_NPEBU_LUID@@@Z
 *     ?ivPreReceiveCallback@CBaseInput@@KAPEAXPEBX@Z
 *     ?QueryActivationObjectData@CActivationObjectManager@@QEAAJAEBU_LUID@@PEAU_tagActivationObjectData@@@Z
 *     ?QueryInputQueueTypes@CompositionInputObject@@QEBAJPEAUCOMPOSITION_INPUT_SINK_QUERY_V2@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPushLock::AcquireLockShared(PULONG_PTR PushLock)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, 0);
  return 0LL;
}
