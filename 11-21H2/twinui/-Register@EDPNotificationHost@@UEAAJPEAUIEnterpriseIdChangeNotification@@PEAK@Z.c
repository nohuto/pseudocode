/*
 * XREFs of ?Register@EDPNotificationHost@@UEAAJPEAUIEnterpriseIdChangeNotification@@PEAK@Z @ 0x18009C660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EDPNotificationHost::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 7, a2, a3);
}
