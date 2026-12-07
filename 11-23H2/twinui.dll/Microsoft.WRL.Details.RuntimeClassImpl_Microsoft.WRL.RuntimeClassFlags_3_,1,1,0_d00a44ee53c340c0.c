/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 * Callers:
 *     ??_ESimpleWindowChainLink@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>(
        __int64 *a1)
{
  __int64 v2; // rcx

  v2 = a1[18];
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release((volatile signed __int32 *)(2 * v2));
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1 + 16);
  return Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::~ChainLink<ObjectWithSrwLock>(a1 + 2);
}
