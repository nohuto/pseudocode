/*
 * XREFs of ?Release@CDataTransferBrokerCallbacks@@UEAAKXZ @ 0x18037B150
 * Callers:
 *     ?Release@CDataTransferBrokerCallbacks@@W7EAAKXZ @ 0x1800D6AB0 (-Release@CDataTransferBrokerCallbacks@@W7EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WBA@EAAKXZ @ 0x1800D6AD0 (-Release@CDataTransferBrokerCallbacks@@WBA@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WCI@EAAKXZ @ 0x1800D6AF0 (-Release@CDataTransferBrokerCallbacks@@WCI@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WDA@EAAKXZ @ 0x1800D6B10 (-Release@CDataTransferBrokerCallbacks@@WDA@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WDI@EAAKXZ @ 0x1800D6B30 (-Release@CDataTransferBrokerCallbacks@@WDI@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WEA@EAAKXZ @ 0x1800D6B50 (-Release@CDataTransferBrokerCallbacks@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDataTransferBrokerCallbacks::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>::Release(this);
}
