/*
 * XREFs of ?Register@CSyncIAMEventHandler@@UEAAJPEAUIActiveZBandNotificationForMonitor@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 */

__int64 __fastcall CSyncIAMEventHandler::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 4, a2, a3);
}
