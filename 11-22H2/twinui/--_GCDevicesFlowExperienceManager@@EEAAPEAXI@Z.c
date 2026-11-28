/*
 * XREFs of ??_GCDevicesFlowExperienceManager@@EEAAPEAXI@Z @ 0x18022BB60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesFlowExperienceManager@@EEAA@XZ @ 0x18022BA84 (--1CDevicesFlowExperienceManager@@EEAA@XZ.c)
 */

CDevicesFlowExperienceManager *__fastcall CDevicesFlowExperienceManager::`scalar deleting destructor'(
        CDevicesFlowExperienceManager *this,
        char a2)
{
  CDevicesFlowExperienceManager::~CDevicesFlowExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
