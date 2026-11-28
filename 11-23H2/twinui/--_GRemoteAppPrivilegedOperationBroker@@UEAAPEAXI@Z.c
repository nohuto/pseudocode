/*
 * XREFs of ??_GRemoteAppPrivilegedOperationBroker@@UEAAPEAXI@Z @ 0x180354150
 * Callers:
 *     <none>
 * Callees:
 *     ??1RemoteAppPrivilegedOperationBroker@@UEAA@XZ @ 0x1803540B0 (--1RemoteAppPrivilegedOperationBroker@@UEAA@XZ.c)
 */

RemoteAppPrivilegedOperationBroker *__fastcall RemoteAppPrivilegedOperationBroker::`scalar deleting destructor'(
        RemoteAppPrivilegedOperationBroker *this,
        char a2)
{
  RemoteAppPrivilegedOperationBroker::~RemoteAppPrivilegedOperationBroker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
