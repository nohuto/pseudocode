/*
 * XREFs of ??_GFullscreenEventListener@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FullscreenEventListener@@UEAA@XZ
 */

FullscreenEventListener *__fastcall FullscreenEventListener::`scalar deleting destructor'(
        FullscreenEventListener *this,
        char a2)
{
  FullscreenEventListener::~FullscreenEventListener(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
