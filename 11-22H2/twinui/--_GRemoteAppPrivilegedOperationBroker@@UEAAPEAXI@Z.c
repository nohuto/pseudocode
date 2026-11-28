/*
 * XREFs of ??_GRemoteAppPrivilegedOperationBroker@@UEAAPEAXI@Z @ 0x1803546C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1RemoteAppPrivilegedOperationBroker@@UEAA@XZ @ 0x180354620 (--1RemoteAppPrivilegedOperationBroker@@UEAA@XZ.c)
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
