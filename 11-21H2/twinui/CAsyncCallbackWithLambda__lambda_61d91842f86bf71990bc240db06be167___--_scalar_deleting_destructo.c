/*
 * XREFs of CAsyncCallbackWithLambda__lambda_61d91842f86bf71990bc240db06be167___::_scalar_deleting_destructor_ @ 0x18000BA20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=3
_DWORD *__fastcall CAsyncCallbackWithLambda__lambda_61d91842f86bf71990bc240db06be167___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  a1[11] = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a1 + 8);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
