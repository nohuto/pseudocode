/*
 * XREFs of ??_GUserPresenceListener@DataEngine@TaskFlow@Shell@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1UserPresenceListener@DataEngine@TaskFlow@Shell@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

Windows::Internal::Shell::TaskFlow::DataEngine::UserPresenceListener *__fastcall Windows::Internal::Shell::TaskFlow::DataEngine::UserPresenceListener::`scalar deleting destructor'(
        Windows::Internal::Shell::TaskFlow::DataEngine::UserPresenceListener *this,
        char a2)
{
  Windows::Internal::Shell::TaskFlow::DataEngine::UserPresenceListener::~UserPresenceListener(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
