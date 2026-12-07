/*
 * XREFs of ??_GCPhysicalMonitorHandle@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPhysicalMonitorHandle@@UEAA@XZ
 */

CPhysicalMonitorHandle *__fastcall CPhysicalMonitorHandle::`scalar deleting destructor'(
        CPhysicalMonitorHandle *P,
        char a2)
{
  CPhysicalMonitorHandle::~CPhysicalMonitorHandle(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 'c2iG');
  }
  return P;
}
