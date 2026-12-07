/*
 * XREFs of ??_ECImmersiveHotkeyNotification@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECImmersiveHotkeyNotification@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveHotkeyNotification@@UEAA@XZ
 */

CImmersiveHotkeyNotification *__fastcall CImmersiveHotkeyNotification::`vector deleting destructor'(
        CImmersiveHotkeyNotification *this,
        char a2)
{
  CImmersiveHotkeyNotification::~CImmersiveHotkeyNotification(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
