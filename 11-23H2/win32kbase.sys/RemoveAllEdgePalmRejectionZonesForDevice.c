/*
 * XREFs of RemoveAllEdgePalmRejectionZonesForDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 *     ?RemoveEdgeZonesForDevice@DelayZonePalmRejection@@QEAA_NPEAX@Z
 */

DelayZonePalmRejection *__fastcall RemoveAllEdgePalmRejectionZonesForDevice(void *a1)
{
  DelayZonePalmRejection *result; // rax
  unsigned int v3; // ebx

  result = DelayZonePalmRejection::GetInstance((__int64)a1);
  v3 = 0;
  if ( result )
  {
    LOBYTE(v3) = DelayZonePalmRejection::RemoveEdgeZonesForDevice(result, a1) != 0;
    return (DelayZonePalmRejection *)v3;
  }
  return result;
}
