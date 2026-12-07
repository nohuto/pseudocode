/*
 * XREFs of ??_GCBtAudioResourceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBtAudioResourceManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall CBtAudioResourceManager::`scalar deleting destructor'(void **this, char a2)
{
  CBtAudioResourceManager::~CBtAudioResourceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x228);
  }
  return this;
}
