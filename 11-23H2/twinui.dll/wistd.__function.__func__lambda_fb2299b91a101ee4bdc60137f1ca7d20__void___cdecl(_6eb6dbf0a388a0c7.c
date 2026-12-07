/*
 * XREFs of wistd::__function::__func__lambda_fb2299b91a101ee4bdc60137f1ca7d20__void___cdecl(unsigned_long_const_&)_::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_fb2299b91a101ee4bdc60137f1ca7d20__void___cdecl_unsigned_long_const____::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
