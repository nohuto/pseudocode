/*
 * XREFs of GetNormalizedMouseSensitivityFactor
 * Callers:
 *     ?ApplyAccelerationToDelta@CMouseProcessor@@AEAAXJJUtagPOINT@@_NPEAU_SUBPIXELS@@PEAJ3@Z
 * Callees:
 *     ?GetMouseSensitivity@MOUSE_SENSITIVITY_INFO@CMouseAcceleration@@QEBAIXZ
 *     EngMulDiv
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall GetNormalizedMouseSensitivityFactor(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx

  v2 = *(_QWORD *)(SGDGetUserSessionState(a1) + 16008);
  if ( (unsigned int)(*(_DWORD *)(v2 + 104) - 1) > 0x13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 535);
  }
  v3 = *(_DWORD *)(v2 + 108);
  CMouseAcceleration::MOUSE_SENSITIVITY_INFO::GetMouseSensitivity((CMouseAcceleration::MOUSE_SENSITIVITY_INFO *)(v2 + 104));
  if ( a1 && *(_WORD *)(a1 + 20) > 0x60u )
  {
    return (unsigned int)EngMulDiv(v3, *(unsigned __int16 *)(a1 + 20), 96);
  }
  return v3;
}
