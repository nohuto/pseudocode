/*
 * XREFs of GetMouseSensitivity
 * Callers:
 *     ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 *     UnpackMouseSettings
 * Callees:
 *     ?GetMouseSensitivity@MOUSE_SENSITIVITY_INFO@CMouseAcceleration@@QEBAIXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall GetMouseSensitivity(_DWORD *a1)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(SGDGetUserSessionState(a1) + 16008);
  if ( a1 )
  {
    if ( (unsigned int)(*(_DWORD *)(v2 + 104) - 1) > 0x13 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 535);
    }
    *a1 = *(_DWORD *)(v2 + 108);
  }
  return CMouseAcceleration::MOUSE_SENSITIVITY_INFO::GetMouseSensitivity((CMouseAcceleration::MOUSE_SENSITIVITY_INFO *)(v2 + 104));
}
