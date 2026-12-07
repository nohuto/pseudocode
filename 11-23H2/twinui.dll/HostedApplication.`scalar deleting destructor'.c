/*
 * XREFs of ??_GHostedApplication@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1HostedApplication@@UEAA@XZ
 */

HostedApplication *__fastcall HostedApplication::`scalar deleting destructor'(HostedApplication *this, char a2)
{
  HostedApplication::~HostedApplication(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
