/*
 * XREFs of ??_GDynamicAudioEndpointManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DynamicAudioEndpointManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

DynamicAudioEndpointManager *__fastcall DynamicAudioEndpointManager::`scalar deleting destructor'(
        DynamicAudioEndpointManager *this,
        char a2)
{
  DynamicAudioEndpointManager::~DynamicAudioEndpointManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
