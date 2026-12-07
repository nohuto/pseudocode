/*
 * XREFs of ?Register@EDPNotificationHost@@UEAAJPEAUIEnterpriseIdChangeNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 */

__int64 __fastcall EDPNotificationHost::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 7, a2, a3);
}
