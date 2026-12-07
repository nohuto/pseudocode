/*
 * XREFs of ?RequiresRefreshOnEndpointActivation@CVolumeHardware@@MEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CVolumeHardware::RequiresRefreshOnEndpointActivation(CVolumeHardware *this)
{
  return *((_BYTE *)this + 288);
}
