/*
 * XREFs of SetPointer
 * Callers:
 *     ?ForceSetCurrentCursorShape@CursorApiRouter@@QEAAXXZ
 *     ChangeComposableCursor
 *     RemoteShadowCleanup
 *     RemoteShadowStart
 *     SetMouseTrails
 *     UserResetPointer
 *     xxxRemoteReconnect
 *     xxxSwitchDesktop
 *     xxxUserResetDisplayDevice
 *     zzzEnableDwmPointerSupport
 * Callees:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 */

char __fastcall SetPointer(CursorApiRouter *a1)
{
  LOBYTE(a1) = (_DWORD)a1 != 0;
  return SetPointerInternal(a1, 6);
}
