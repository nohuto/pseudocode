/*
 * XREFs of ??_GVirtualDesktopTabletModeNotificationListener@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopTabletModeNotificationListener@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

VirtualDesktopTabletModeNotificationListener *__fastcall VirtualDesktopTabletModeNotificationListener::`scalar deleting destructor'(
        VirtualDesktopTabletModeNotificationListener *this,
        char a2)
{
  VirtualDesktopTabletModeNotificationListener::~VirtualDesktopTabletModeNotificationListener(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
