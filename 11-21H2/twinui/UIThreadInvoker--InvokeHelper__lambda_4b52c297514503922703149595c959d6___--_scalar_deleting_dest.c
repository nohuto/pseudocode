/*
 * XREFs of UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::_scalar_deleting_destructor_ @ 0x180369BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::_scalar_deleting_destructor_(
        __int64 *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a1 + 2);
  *a1 = (__int64)&UIThreadInvoker::IInvoker::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
