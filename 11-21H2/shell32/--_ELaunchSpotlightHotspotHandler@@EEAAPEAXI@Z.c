/*
 * XREFs of ??_ELaunchSpotlightHotspotHandler@@EEAAPEAXI@Z @ 0x18047A680
 * Callers:
 *     ??_ELaunchSpotlightHotspotHandler@@G7EAAPEAXI@Z @ 0x180146350 (--_ELaunchSpotlightHotspotHandler@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1LaunchSpotlightHotspotHandler@@EEAA@XZ @ 0x18047A634 (--1LaunchSpotlightHotspotHandler@@EEAA@XZ.c)
 */

LaunchSpotlightHotspotHandler *__fastcall LaunchSpotlightHotspotHandler::`vector deleting destructor'(
        LaunchSpotlightHotspotHandler *this,
        char a2)
{
  LaunchSpotlightHotspotHandler::~LaunchSpotlightHotspotHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
