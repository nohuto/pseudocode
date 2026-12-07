/*
 * XREFs of SetSwapMouseButton
 * Callers:
 *     UnpackMouseSettings
 * Callees:
 *     BroadcastSettingsUpdateToAllContainers
 */

char __fastcall SetSwapMouseButton(unsigned __int8 a1)
{
  char v1; // di
  bool v2; // bl
  __int64 v3; // rcx
  __int64 v4; // rcx

  v1 = *((_DWORD *)gpsi + 497) != 0;
  if ( v1 != a1 )
  {
    *((_DWORD *)gpsi + 497) = a1;
    v2 = *(_BYTE *)(SGDGetUserSessionState(a1) + 15992) == 0;
    *(_BYTE *)(SGDGetUserSessionState(v3) + 15992) = v2;
    BroadcastSettingsUpdateToAllContainers(v4);
  }
  return v1;
}
