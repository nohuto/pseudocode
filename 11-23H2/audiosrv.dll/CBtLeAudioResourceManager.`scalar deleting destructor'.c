/*
 * XREFs of ??_GCBtLeAudioResourceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBtLeAudioResourceManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBtLeAudioResourceManager *__fastcall CBtLeAudioResourceManager::`scalar deleting destructor'(
        CBtLeAudioResourceManager *this,
        char a2)
{
  CBtLeAudioResourceManager::~CBtLeAudioResourceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
