/*
 * XREFs of ??_GAudioModeEffectsWatcher@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AudioModeEffectsWatcher@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AudioModeEffectsWatcher *__fastcall AudioModeEffectsWatcher::`scalar deleting destructor'(
        AudioModeEffectsWatcher *this,
        char a2)
{
  AudioModeEffectsWatcher::~AudioModeEffectsWatcher(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
