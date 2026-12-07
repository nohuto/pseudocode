/*
 * XREFs of RIMApiSetIsRemoteConnection
 * Callers:
 *     ?OnDirectStartStopReadNotification@CHidInput@@EEAAJXZ
 *     RIMDirectStartStopDeviceRead
 *     RIMDiscoverDevicesOfInputType
 *     RIMDoAsyncPnpWorkItem
 *     RIMOnAsyncPnpWorkNotification
 *     RIMOpenDev
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RIMApiSetIsRemoteConnection(__int64 a1)
{
  __int64 v1; // rcx

  return *(_DWORD *)(SGDGetUserSessionState(a1) + 24) == 1 && *(_DWORD *)(SGDGetUserSessionState(v1) + 508) != 0;
}
