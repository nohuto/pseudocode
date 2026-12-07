/*
 * XREFs of ??_GCLockScreenCallBroker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockScreenCallBroker@@UEAA@XZ
 */

CLockScreenCallBroker *__fastcall CLockScreenCallBroker::`scalar deleting destructor'(
        CLockScreenCallBroker *this,
        char a2)
{
  CLockScreenCallBroker::~CLockScreenCallBroker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
