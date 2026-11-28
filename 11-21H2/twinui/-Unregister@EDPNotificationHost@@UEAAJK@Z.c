/*
 * XREFs of ?Unregister@EDPNotificationHost@@UEAAJK@Z @ 0x180002FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EDPNotificationHost::Unregister(EDPNotificationHost *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister((EDPNotificationHost *)((char *)this + 56), a2);
}
