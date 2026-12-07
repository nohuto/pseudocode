/*
 * XREFs of ??1CAutoMutex@OPM@@QEAA@XZ
 * Callers:
 *     ?DestroyAllHandlesFromAdapter@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAU_LUID@@PEAVCMutex@2@@Z
 *     ?DestroyHandle@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAJPEAXPEAVCMutex@2@@Z
 *     ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 * Callees:
 *     <none>
 */

void __fastcall OPM::CAutoMutex::~CAutoMutex(_KMUTANT ***this)
{
  _KMUTANT *v2; // rcx

  v2 = **this;
  if ( v2 )
  {
    KeReleaseMutex(v2, 0);
  }
  *this = 0LL;
}
