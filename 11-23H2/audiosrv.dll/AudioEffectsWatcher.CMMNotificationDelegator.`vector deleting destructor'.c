/*
 * XREFs of ??_ECMMNotificationDelegator@AudioEffectsWatcher@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMMNotificationDelegator@AudioEffectsWatcher@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

AudioEffectsWatcher::CMMNotificationDelegator *__fastcall AudioEffectsWatcher::CMMNotificationDelegator::`vector deleting destructor'(
        AudioEffectsWatcher::CMMNotificationDelegator *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  AudioEffectsWatcher::CMMNotificationDelegator::~CMMNotificationDelegator(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
