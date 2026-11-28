/*
 * XREFs of ??_GHostedApplication@@UEAAPEAXI@Z @ 0x18014C590
 * Callers:
 *     <none>
 * Callees:
 *     ??1HostedApplication@@UEAA@XZ @ 0x18014AAAC (--1HostedApplication@@UEAA@XZ.c)
 */

HostedApplication *__fastcall HostedApplication::`scalar deleting destructor'(HostedApplication *this, char a2)
{
  HostedApplication::~HostedApplication(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
