/*
 * XREFs of ??_ELaunchSpotlightHotspotHandler@@EEAAPEAXI@Z @ 0x180508AA0
 * Callers:
 *     ??_ELaunchSpotlightHotspotHandler@@G7EAAPEAXI@Z @ 0x18017BD70 (--_ELaunchSpotlightHotspotHandler@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1LaunchSpotlightHotspotHandler@@EEAA@XZ @ 0x1805089F8 (--1LaunchSpotlightHotspotHandler@@EEAA@XZ.c)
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
