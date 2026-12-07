/*
 * XREFs of ??_ECDataTransferBrokerCallbacks@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ
 */

CDataTransferBrokerCallbacks *__fastcall CDataTransferBrokerCallbacks::`vector deleting destructor'(
        CDataTransferBrokerCallbacks *this,
        char a2)
{
  CDataTransferBrokerCallbacks::~CDataTransferBrokerCallbacks(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
