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
  int DeviceGraphWnfState; // ebx

  DeviceGraphWnfState = CreateDeviceGraphWnfState();
  if ( DeviceGraphWnfState >= 0 )
  {
    PublishDeviceGraphWnfState();
    a2->Value = g_DeviceGraphWnfStateName.Value;
  }
  return (unsigned int)DeviceGraphWnfState;
}
