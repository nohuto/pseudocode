/*
 * XREFs of wistd::__function::__func__lambda_aed6bb7d208abe638d91458d533eaa29__void___cdecl(int_const_&)_::_scalar_deleting_destructor_ @ 0x1801A9FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

__int64 *__fastcall wistd::__function::__func__lambda_aed6bb7d208abe638d91458d533eaa29__void___cdecl_int_const____::_scalar_deleting_destructor_(
        __int64 *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a1 + 1);
  *a1 = (__int64)&wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
