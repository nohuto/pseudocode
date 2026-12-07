/*
 * XREFs of ??_ECPenSession@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPenSession@@UEAA@XZ
 */

void **__fastcall CPenSession::`vector deleting destructor'(void **this, char a2)
{
  CPenSession::~CPenSession(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
