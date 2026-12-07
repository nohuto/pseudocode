/*
 * XREFs of UnpackMouseSettings
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callees:
 *     EditionxxxBroadcastSPIChange
 *     GetMouseSensitivity
 *     ResetAccelerationCurves
 *     SetSwapMouseButton
 *     UpdateMouseSensitivity
 */

unsigned __int64 __fastcall UnpackMouseSettings(int *a1)
{
  int v2; // ecx
  __int64 v3; // rdx
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned __int64 result; // rax

  v2 = *a1;
  if ( v2 != *((_DWORD *)gpsi + 497) )
  {
    SetSwapMouseButton(v2 != 0);
    EditionxxxBroadcastSPIChange(33LL, v3, 0LL);
  }
  v4 = a1[1];
  if ( v4 != (unsigned int)GetMouseSensitivity(0LL) )
  {
    UpdateMouseSensitivity(v4);
    ResetAccelerationCurves(0LL);
    EditionxxxBroadcastSPIChange(113LL, v6, 0LL);
  }
  result = (unsigned int)a1[2];
  if ( (_DWORD)result != *((_DWORD *)gpsi + 1247) )
  {
    *((_DWORD *)gpsi + 1247) = result;
    return (unsigned __int64)EditionxxxBroadcastSPIChange(105LL, v5, 0LL);
  }
  return result;
}
