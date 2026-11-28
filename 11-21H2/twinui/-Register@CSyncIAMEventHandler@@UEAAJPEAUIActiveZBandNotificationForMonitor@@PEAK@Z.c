/*
 * XREFs of ?Register@CSyncIAMEventHandler@@UEAAJPEAUIActiveZBandNotificationForMonitor@@PEAK@Z @ 0x18009C210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSyncIAMEventHandler::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 4, a2, a3);
}
