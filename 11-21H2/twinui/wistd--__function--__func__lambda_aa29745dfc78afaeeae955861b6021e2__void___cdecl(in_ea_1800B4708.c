/*
 * XREFs of wistd::__function::__func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl(int_const_&)_::___func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl(int_const_&)_ @ 0x1800B4708
 * Callers:
 *     wistd::__function::__func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl(int_const_&)_::_scalar_deleting_destructor_ @ 0x1800B49B0 (wistd--__function--__func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl(in_ea_1800B49B0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

void **__fastcall wistd::__function::__func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl_int_const____::___func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl_int_const____(
        _QWORD *a1)
{
  void **result; // rax

  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a1 + 1);
  result = &wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  *a1 = &wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  return result;
}
