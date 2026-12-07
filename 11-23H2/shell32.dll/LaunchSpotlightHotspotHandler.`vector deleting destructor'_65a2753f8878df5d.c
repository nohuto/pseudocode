/*
 * XREFs of ??_ELaunchSpotlightHotspotHandler@@EEAAPEAXI@Z
 * Callers:
 *     ??_ELaunchSpotlightHotspotHandler@@G7EAAPEAXI@Z
 * Callees:
 *     ??1LaunchSpotlightHotspotHandler@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LaunchSpotlightHotspotHandler *__fastcall LaunchSpotlightHotspotHandler::`vector deleting destructor'(
        LaunchSpotlightHotspotHandler *this,
        char a2)
{
  LaunchSpotlightHotspotHandler::~LaunchSpotlightHotspotHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
