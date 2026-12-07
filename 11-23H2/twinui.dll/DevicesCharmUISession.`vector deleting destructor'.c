/*
 * XREFs of ??_EDevicesCharmUISession@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesCharmUISession@@UEAA@XZ
 */

DevicesCharmUISession *__fastcall DevicesCharmUISession::`vector deleting destructor'(
        DevicesCharmUISession *this,
        char a2)
{
  DevicesCharmUISession::~DevicesCharmUISession(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
