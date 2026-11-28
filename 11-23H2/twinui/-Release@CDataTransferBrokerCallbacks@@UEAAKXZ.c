/*
 * XREFs of ?Release@CDataTransferBrokerCallbacks@@UEAAKXZ @ 0x180375FF0
 * Callers:
 *     ?Release@CDataTransferBrokerCallbacks@@W7EAAKXZ @ 0x1800F1EA0 (-Release@CDataTransferBrokerCallbacks@@W7EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WBA@EAAKXZ @ 0x1800F1EC0 (-Release@CDataTransferBrokerCallbacks@@WBA@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WCI@EAAKXZ @ 0x1800F1EE0 (-Release@CDataTransferBrokerCallbacks@@WCI@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WDA@EAAKXZ @ 0x1800F1F00 (-Release@CDataTransferBrokerCallbacks@@WDA@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WDI@EAAKXZ @ 0x1800F1F20 (-Release@CDataTransferBrokerCallbacks@@WDI@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WEA@EAAKXZ @ 0x1800F1F40 (-Release@CDataTransferBrokerCallbacks@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDataTransferBrokerCallbacks::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>::Release(this);
}
