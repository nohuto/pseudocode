/*
 * XREFs of ??1CMonitorAPI@@QEAA@XZ
 * Callers:
 *     DDCCICleanUpWrap
 * Callees:
 *     ??1?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAA@XZ
 */

void __fastcall CMonitorAPI::~CMonitorAPI(CMonitorAPI *this)
{
  OPM::CMutex::~CMutex((__int64)this + 32);
  OPM::CList<CPhysicalMonitorHandle>::~CList<CPhysicalMonitorHandle>((__int64)this + 8);
  OPM::CMutex::~CMutex((__int64)this);
}
