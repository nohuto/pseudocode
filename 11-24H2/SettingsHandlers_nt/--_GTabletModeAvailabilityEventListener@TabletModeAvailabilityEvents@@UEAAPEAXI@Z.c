/*
 * XREFs of ??_GTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAPEAXI@Z @ 0x1800F91F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAA@XZ @ 0x1800F9134 (--1TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAA@XZ.c)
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
