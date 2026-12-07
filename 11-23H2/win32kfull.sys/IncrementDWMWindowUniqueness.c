/*
 * XREFs of ?IncrementDWMWindowUniqueness@@YA_JXZ
 * Callers:
 *     DwmAsyncActivationChange
 *     DwmAsyncCancelRotationDelay
 *     DwmAsyncChildCreate
 *     DwmAsyncChildDestroy
 *     DwmAsyncChildLink
 *     DwmAsyncChildUnlink
 *     DwmAsyncChildZBandChange
 *     DwmAsyncCreateSprite
 *     DwmAsyncDesktopCreate
 *     DwmAsyncDestroySprite
 *     DwmAsyncDirtySprite
 *     DwmAsyncNotifyDisplayModeChange
 *     DwmAsyncNotifyRotationModeChange
 *     DwmAsyncOwnerChange
 *     DwmAsyncProcessSurfaceComplete
 *     DwmAsyncSendWindowArrangingData
 *     DwmAsyncSetCompositionAttribute
 *     DwmAsyncShowSprite
 *     DwmSyncDesktopSwitch
 * Callees:
 *     <none>
 */

__int64 IncrementDWMWindowUniqueness(void)
{
  return _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(SGDGetSessionState() + 32) + 13248LL));
}
