/*
 * XREFs of ??_GRemoteAppPrivilegedOperationBroker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1RemoteAppPrivilegedOperationBroker@@UEAA@XZ
 */

RemoteAppPrivilegedOperationBroker *__fastcall RemoteAppPrivilegedOperationBroker::`scalar deleting destructor'(
        RemoteAppPrivilegedOperationBroker *this,
        char a2)
{
  RemoteAppPrivilegedOperationBroker::~RemoteAppPrivilegedOperationBroker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
