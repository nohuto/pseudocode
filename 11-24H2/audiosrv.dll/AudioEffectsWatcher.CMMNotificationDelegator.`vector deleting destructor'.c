/*
 * XREFs of ??_ECMMNotificationDelegator@AudioEffectsWatcher@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMMNotificationDelegator@AudioEffectsWatcher@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall AudioEffectsWatcher::CMMNotificationDelegator::`vector deleting destructor'(void **this, char a2)
{
  AudioEffectsWatcher::CMMNotificationDelegator::~CMMNotificationDelegator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
