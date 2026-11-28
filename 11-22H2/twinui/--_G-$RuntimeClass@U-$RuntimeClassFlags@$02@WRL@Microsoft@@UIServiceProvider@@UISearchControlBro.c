/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIServiceProvider@@UISearchControlBroker@@UISearchControlBrokerLocal@@UISearchTypeAheadEventsSink@@UIClosable@Foundation@Windows@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18035F730
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIServiceProvider@@UISearchControlBroker@@UISearchControlBrokerLocal@@UISearchTypeAheadEventsSink@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18035F518 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIServiceProvider@@UISea.c)
 */

void *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IServiceProvider,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IServiceProvider,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IServiceProvider,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
