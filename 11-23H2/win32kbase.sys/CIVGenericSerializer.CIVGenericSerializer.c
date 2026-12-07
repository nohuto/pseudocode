/*
 * XREFs of ??0CIVGenericSerializer@@QEAA@W4IVPacketType@@@Z
 * Callers:
 *     ?BroadcastAsyncKeyState@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@GH@Z
 *     ?SendFullKeyboardStates@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@@Z
 *     ?SendKeyboardInput@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     ?SendPTPInertiaInput@Pointer@IVRootDeliver@@YAJPEAX_KHAEBUCONTAINER_ID@@@Z
 *     ?SendRootPnp@PnP@IVRootDeliver@@YAJPEAUDEVICEINFO@@KAEBUCONTAINER_ID@@@Z
 *     ?SendRootPnpSyncState@PnP@IVRootDeliver@@YAJW4_IVPnPSyncState@@KAEBUCONTAINER_ID@@@Z
 *     ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 *     IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate
 *     IVForegroundSync::_anonymous_namespace_::ivBroadcastSetNullForeground
 *     IVForegroundSync::_anonymous_namespace_::ivSyncForegroundToContainer
 * Callees:
 *     ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 */

_QWORD *__fastcall CIVGenericSerializer::CIVGenericSerializer(_QWORD *a1, int a2)
{
  CIVSerializer::CIVSerializer((__int64)a1, a2);
  *a1 = &CIVGenericSerializer::`vftable';
  return a1;
}
