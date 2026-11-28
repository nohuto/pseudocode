/*
 * XREFs of wistd::function_void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::function_void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)___lambda_f2f80eed96620f89d2d35c25cf898996__void_ @ 0x18008A2B0
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x1800370E8 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

__int64 __fastcall wistd::function_void___cdecl___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::function_void___cdecl___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const______lambda_f2f80eed96620f89d2d35c25cf898996__void_(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v3; // rcx

  *(_QWORD *)(a1 + 112) = 0LL;
  v3 = (_QWORD *)(a1 + 8);
  *v3 = off_180449C80;
  v3[1] = 0LL;
  if ( v3 + 1 != a2 )
  {
    v3[1] = *a2;
    *a2 = 0LL;
  }
  *(_QWORD *)(a1 + 112) = v3;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a2);
  return a1;
}
