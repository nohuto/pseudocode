/*
 * XREFs of RIMAbIsDeviceArbitrationEnabled
 * Callers:
 *     ?ProcessDelayZonePalmRejection@CTouchProcessor@@AEAA_NPEAUCPointerInputFrame@@@Z
 *     RIMAbArbitratePointerDeviceFrame
 *     RIMIsDeviceArbitrationEnabled
 *     rimProcessPointerDeviceContact
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RIMAbIsDeviceArbitrationEnabled(__int64 a1)
{
  return *(_DWORD *)(SGDGetUserSessionState(a1) + 436) != 0;
}
