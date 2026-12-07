/*
 * XREFs of UpdateMouseSensitivity
 * Callers:
 *     UnpackMouseSettings
 * Callees:
 *     ?UpdateMouseSensitivity@MOUSE_SENSITIVITY_INFO@CMouseAcceleration@@QEAAXI@Z
 *     BroadcastSettingsUpdateToAllContainers
 */

void __fastcall UpdateMouseSensitivity(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx

  v1 = a1;
  v2 = *(_QWORD *)(SGDGetUserSessionState(a1) + 16008);
  if ( v1 - 1 > 0x13 )
  {
    v1 = *(_DWORD *)(v2 + 96);
  }
  CMouseAcceleration::MOUSE_SENSITIVITY_INFO::UpdateMouseSensitivity(
    (CMouseAcceleration::MOUSE_SENSITIVITY_INFO *)(v2 + 104),
    v1);
  BroadcastSettingsUpdateToAllContainers(v3);
}
