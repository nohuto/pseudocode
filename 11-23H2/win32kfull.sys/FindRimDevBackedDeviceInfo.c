/*
 * XREFs of FindRimDevBackedDeviceInfo
 * Callers:
 *     EditionRimDeviceReadNotification
 * Callees:
 *     <none>
 */

__int64 __fastcall FindRimDevBackedDeviceInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax

  v3 = a2;
  v5 = SGDGetUserSessionState(a1, a2, a3);
  return CBaseInput::FindDeviceInfo(*(_QWORD *)(v5 + 16848), a1, v3);
}
