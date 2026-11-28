/*
 * XREFs of ?Release@CDataTransferBrokerCallbacks@@UEAAKXZ @ 0x180376560
 * Callers:
 *     ?Release@CDataTransferBrokerCallbacks@@W7EAAKXZ @ 0x1800F2520 (-Release@CDataTransferBrokerCallbacks@@W7EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WBA@EAAKXZ @ 0x1800F2540 (-Release@CDataTransferBrokerCallbacks@@WBA@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WCI@EAAKXZ @ 0x1800F2560 (-Release@CDataTransferBrokerCallbacks@@WCI@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WDA@EAAKXZ @ 0x1800F2580 (-Release@CDataTransferBrokerCallbacks@@WDA@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WDI@EAAKXZ @ 0x1800F25A0 (-Release@CDataTransferBrokerCallbacks@@WDI@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WEA@EAAKXZ @ 0x1800F25C0 (-Release@CDataTransferBrokerCallbacks@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDataTransferBrokerCallbacks::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>::Release(this);
}
