/*
 * XREFs of ??_G?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 44) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 32));
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
