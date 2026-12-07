/*
 * XREFs of ??_GCMutex@OPM@@QEAAPEAXI@Z
 * Callers:
 *     ??0CMonitorPDO@OPM@@QEAA@AEAU_LUID@@KPEAJ@Z
 *     ??1CMonitorPDO@OPM@@UEAA@XZ
 * Callees:
 *     ??1CMutex@OPM@@QEAA@XZ
 */

void **__fastcall OPM::CMutex::`scalar deleting destructor'(void **P)
{
  OPM::CMutex::~CMutex(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 'MPOG');
  }
  return P;
}
