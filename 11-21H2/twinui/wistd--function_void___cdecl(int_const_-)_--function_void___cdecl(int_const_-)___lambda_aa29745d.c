/*
 * XREFs of wistd::function_void___cdecl(int_const_&)_::function_void___cdecl(int_const_&)___lambda_aa29745dfc78afaeeae955861b6021e2__void_ @ 0x1800B40F8
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180035B30 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     wistd::__function::__func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl(int_const_&)_::__func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl(int_const_&)_ @ 0x1800B4618 (wistd--__function--__func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl(int_const_-)_--.c)
 */

__int64 __fastcall wistd::function_void___cdecl_int_const____::function_void___cdecl_int_const______lambda_aa29745dfc78afaeeae955861b6021e2__void_(
        __int64 a1)
{
  __int64 *v2; // rdx

  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 112) = wistd::__function::__func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl_int_const____::__func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl_int_const____(a1 + 8);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v2);
  return a1;
}
