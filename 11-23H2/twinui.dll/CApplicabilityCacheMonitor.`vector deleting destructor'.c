/*
 * XREFs of ??_ECApplicabilityCacheMonitor@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicabilityCacheMonitor@@EEAA@XZ
 */

CApplicabilityCacheMonitor *__fastcall CApplicabilityCacheMonitor::`vector deleting destructor'(
        CApplicabilityCacheMonitor *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CApplicabilityCacheMonitor::~CApplicabilityCacheMonitor(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
