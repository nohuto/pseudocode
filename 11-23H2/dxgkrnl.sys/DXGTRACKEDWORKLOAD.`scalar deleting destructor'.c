/*
 * XREFs of ??_GDXGTRACKEDWORKLOAD@@QEAAPEAXI@Z
 * Callers:
 *     ?DestroyAllTrackedWorkloads@DXGDEVICE@@QEAAXXZ
 *     ?Release@DXGTRACKEDWORKLOAD@@QEAA_JXZ
 * Callees:
 *     ??1DXGTRACKEDWORKLOAD@@QEAA@XZ
 */

DXGTRACKEDWORKLOAD *__fastcall DXGTRACKEDWORKLOAD::`scalar deleting destructor'(DXGTRACKEDWORKLOAD *P)
{
  DXGTRACKEDWORKLOAD::~DXGTRACKEDWORKLOAD(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
