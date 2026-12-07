/*
 * XREFs of ?ReleaseLock@CPushLock@@QEBAXXZ
 * Callers:
 *     ?ArmOrRearmRefreshRateUnboostTimer@CCompositionRefreshRateBooster@@AEAAXI@Z
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bDynamicIntersectVisRect@@YAHPEAVSURFACE@@UtagSIZE@@@Z
 *     ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 *     ?BoundPoint@CCursorClip@@QEAA?AW4ClipResult@@UtagPOINT@@W4BoundPointOptions@@W4InputTracing_MouseUpdatePositionReason@@PEAU3@@Z
 *     ?BringISMUptodate@CActivationObjectManager@@QEBAXXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?CheckProcessForeground@ForegroundManagement@@YA_NK@Z
 *     ?CleanupHandles@CRIMBase@@IEAAXXZ
 *     ?ClearClip@CCursorClip@@QEAAXXZ
 *     ?ConfigureActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@W4ACTIVATION_OBJECT_STATE@@3@Z
 *     ?CreateActivationObject@CActivationObjectManager@@QEAAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAUHWND__@@_KPEAU_LUID@@@Z
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 *     ?DeliverSynthesizedMouseInput@@YAXPEBU_IVMouseInputPacket@@PEAX@Z
 *     ?DestroyActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@@Z
 *     ?EnableSpeedBump@CCursorClip@@QEAAX_N@Z
 *     ?ForEachActivatableQueue@CActivationObjectManager@@QEBAXA6AXPEAUtagQ@@PEAX@Z1@Z
 *     ?GetClip@CCursorClip@@QEBA?AUtagRECT@@XZ
 *     ?GetContentRects@CContentRects@@SA_NIPEAUtagRECT@@PEAI@Z
 *     ?GetCount@CContentRects@@SAIXZ
 *     ?GetForegroundWindow@ForegroundManagement@@YAPEAUHWND__@@XZ
 *     ?GetTransform@CDesktopInputSink@@SA_NPEAUtagINPUT_TRANSFORM@@@Z
 *     ?GetWindowForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAPEAUHWND__@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?HandleRefreshRateUnboostTimer@CCompositionRefreshRateBooster@@QEAAXXZ
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?IsEqualByLuid@CDesktopInputSink@@SA_NPEBU_LUID@@@Z
 *     ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivPreReceiveCallback@CBaseInput@@KAPEAXPEBX@Z
 *     ?LockCursor@CCursorClip@@QEAAXUtagRECT@@@Z
 *     ?MarkInvalid@CInputSink@@UEAAXXZ
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 *     ?OnThreadTermination@CActivationObjectManager@@QEAAXXZ
 *     ?OverrideClip@CCursorClip@@QEAAX_N@Z
 *     ?QueryActivationObjectData@CActivationObjectManager@@QEAAJAEBU_LUID@@PEAU_tagActivationObjectData@@@Z
 *     ?QueryInputQueueTypes@CompositionInputObject@@QEBAJPEAUCOMPOSITION_INPUT_SINK_QUERY_V2@@@Z
 *     ?SetClip@CCursorClip@@QEAAXUtagRECT@@@Z
 *     ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 *     ?SetDesktopInputSink@CDesktopInputSink@@SA_NPEAXAEBU_LUID@@@Z
 *     ?SetForegroundRedirectionLuid@CActivationObjectManager@@QEAAJAEBU_LUID@@0@Z
 *     ?SetShellClip@CCursorClip@@QEAAJPEAUtagRECT@@K@Z
 *     ?SynchronizeCursorPosition@RootCursorAsync@CMouseProcessor@@QEAAXXZ
 *     ?UnlockAndRelease@CInputSink@@QEBA_NXZ
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 *     ?vReleaseVis@DC@@QEAAXXZ
 *     ChildProcessRootSynthesizedMouseInput
 *     EngUpdateDeviceSurface
 *     GreCopyVisRgn
 *     GreCreateDisplayDC
 *     GreIntersectVisRect
 *     GreValidateVisrgn
 * Callees:
 *     <none>
 */

void __fastcall CPushLock::ReleaseLock(CPushLock *this)
{
  if ( KeGetCurrentThread() == *((struct _KTHREAD **)this + 1) )
  {
    *((_QWORD *)this + 1) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this, 0);
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
  }
  KeLeaveCriticalRegion();
}
