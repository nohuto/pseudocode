/*
 * XREFs of RIMIsRunningOnDesktop
 * Callers:
 *     RIMApiSetCheckForLegacyTouchPad
 *     RIMApiSetSetUserPTPEnabledPreference
 *     RIMApiSetValidateDeviceSignature
 *     RIMCreatePointerDeviceInfo
 *     RIMIDECreatePointerDeviceInfo
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 *     RIMOpenDev
 *     RIMVirtCreatePointerDeviceInfo
 *     ShouldEnableInputVirtualization
 *     UpdateMouseConnectionState
 *     UseVelocityToEnableIV
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RIMIsRunningOnDesktop(__int64 a1)
{
  return *(_DWORD *)(SGDGetUserSessionState(a1) + 28) == 3;
}
