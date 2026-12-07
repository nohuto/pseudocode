/*
 * XREFs of ??_GCBtAudioResourceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBtAudioResourceManagerBase@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBtAudioResourceManager *__fastcall CBtAudioResourceManager::`scalar deleting destructor'(
        CBtAudioResourceManager *this,
        char a2)
{
  *((_DWORD *)this + 57) = -1073741823;
  CBtAudioResourceManagerBase::~CBtAudioResourceManagerBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
