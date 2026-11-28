/*
 * XREFs of ??_GTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAPEAXI@Z @ 0x180099BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAA@XZ @ 0x180099B1C (--1TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAA@XZ.c)
 */

TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *__fastcall TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::`scalar deleting destructor'(
        TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *this,
        char a2)
{
  TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::~TabletModeAvailabilityEventListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
