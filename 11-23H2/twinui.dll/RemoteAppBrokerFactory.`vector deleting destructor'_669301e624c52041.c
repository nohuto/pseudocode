/*
 * XREFs of ??_ERemoteAppBrokerFactory@@UEAAPEAXI@Z
 * Callers:
 *     ??_ERemoteAppBrokerFactory@@WEI@EAAPEAXI@Z
 * Callees:
 *     ??1RemoteAppBrokerFactory@@UEAA@XZ
 */

RemoteAppBrokerFactory *__fastcall RemoteAppBrokerFactory::`vector deleting destructor'(
        RemoteAppBrokerFactory *this,
        char a2)
{
  RemoteAppBrokerFactory::~RemoteAppBrokerFactory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
