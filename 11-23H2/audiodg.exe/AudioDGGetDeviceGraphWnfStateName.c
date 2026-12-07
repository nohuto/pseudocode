/*
 * XREFs of AudioDGGetDeviceGraphWnfStateName
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateDeviceGraphWnfState@@YAJXZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 */

__int64 __fastcall AudioDGGetDeviceGraphWnfStateName(__int64 a1, WNF_STATE_NAME *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int DeviceGraphWnfState; // ebx

  DeviceGraphWnfState = CreateDeviceGraphWnfState();
  if ( DeviceGraphWnfState >= 0 )
  {
    PublishDeviceGraphWnfState(v4, v3);
    a2->Value = g_DeviceGraphWnfStateName.Value;
  }
  return (unsigned int)DeviceGraphWnfState;
}
