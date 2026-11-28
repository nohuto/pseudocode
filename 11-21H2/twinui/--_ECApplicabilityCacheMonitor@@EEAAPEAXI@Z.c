/*
 * XREFs of ??_ECApplicabilityCacheMonitor@@EEAAPEAXI@Z @ 0x180002EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicabilityCacheMonitor@@EEAA@XZ @ 0x180002EF0 (--1CApplicabilityCacheMonitor@@EEAA@XZ.c)
 */

CApplicabilityCacheMonitor *__fastcall CApplicabilityCacheMonitor::`vector deleting destructor'(
        CApplicabilityCacheMonitor *this,
        char a2)
{
  CApplicabilityCacheMonitor::~CApplicabilityCacheMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
