/*
 * XREFs of ??_GAudioEffectsWatcher@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AudioEffectsWatcher@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

AudioEffectsWatcher *__fastcall AudioEffectsWatcher::`scalar deleting destructor'(AudioEffectsWatcher *this, char a2)
{
  AudioEffectsWatcher::~AudioEffectsWatcher(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
