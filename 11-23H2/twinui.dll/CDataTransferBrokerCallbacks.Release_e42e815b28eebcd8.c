/*
 * XREFs of ?Release@CDataTransferBrokerCallbacks@@UEAAKXZ
 * Callers:
 *     ?Release@CDataTransferBrokerCallbacks@@W7EAAKXZ
 *     ?Release@CDataTransferBrokerCallbacks@@WBA@EAAKXZ
 *     ?Release@CDataTransferBrokerCallbacks@@WCI@EAAKXZ
 *     ?Release@CDataTransferBrokerCallbacks@@WDA@EAAKXZ
 *     ?Release@CDataTransferBrokerCallbacks@@WDI@EAAKXZ
 *     ?Release@CDataTransferBrokerCallbacks@@WEA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIInputObject@@UIServiceProvider@@UIHostedApplicationEventSink@@UIDataTransferBrokerCallbacks@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CDataTransferBrokerCallbacks::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>::Release(this);
}
