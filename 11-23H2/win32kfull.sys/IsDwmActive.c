/*
 * XREFs of IsDwmActive
 * Callers:
 *     ?DxLddmSharedPrimaryLockNotification@@YAJU_LUID@@IPEBU_RECTL@@@Z
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHPEBG@Z
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 *     ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 *     ?SpDdCreateFullscreenSprite@@YAJPEAUHDC__@@KPEAPEAXPEAPEAU1@@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJPEAUHDC__@@PEAX@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJPEAUHDC__@@PEAX@Z
 *     ?uiDxPresentFlags@SFMLOGICALSURFACE@@QEAAIXZ
 *     EngpMovePointer
 *     EngSetPointerShape
 *     GreAddBitmapD3DDirtyRgn
 *     GreAdjustSpriteDirtyAccum
 *     GreCancelSynchronizedWindowResize
 *     GreConfirmWindowResizeCommit
 *     GreDeleteSpriteDelayDelete
 *     GreDesktopSwitch
 *     GreDwmEnableSoftwareCursorRendering
 *     GreDwmGetSurfaceData
 *     GreDwmHasSoftwareCursor
 *     GreDwmNotifySpriteMonitorChange
 *     GreDwmUseDeviceBitmaps
 *     GreDwmUseDeviceBitmapsForMultiAdapter
 *     GreGetDxSharedSurface
 *     GreGetHwndUpdateIds
 *     GreGetRedirectionEvent
 *     GreGetSprite
 *     GreGetSpriteAttributes
 *     GreGetWindowResizeDCompositionSynchronizationObject
 *     GreHintSpriteShape
 *     GreHintSpriteShapeDelayDelete
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     GreIsWindowResizeInProgress
 *     GreNotifyDirtySprite
 *     GreProtectSpriteContent
 *     GreSetHwndPresentFlags
 *     GreSetLWContentOwner
 *     GreSetRedirectionSurfaceSignaling
 *     GreSfmCloseCompositorRef
 *     GreSfmGetDirtyRgn
 *     GreSfmOpenCompositorRef
 *     GreTransferDwmStateToSpriteState
 *     GreUpdateSpriteClipRgn
 *     GreUpdateSpriteVisRgn
 *     GreWindowBeginLayoutUpdate
 *     GreWindowLayoutComplete
 *     GreWindowResizeComplete
 *     GreWindowResizeStarted
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsDwmActive(Gre::Base *a1)
{
  return *((_QWORD *)Gre::Base::Globals(a1) + 38) != 0LL;
}
