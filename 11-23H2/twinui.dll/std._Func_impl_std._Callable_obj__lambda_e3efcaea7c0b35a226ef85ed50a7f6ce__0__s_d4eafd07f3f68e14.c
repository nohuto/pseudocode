/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rcx

  if ( !a2 )
  {
    a2 = operator new(0x30uLL);
    if ( !a2 )
    {
      std::_Xbad_alloc();
    }
  }
  *a2 = off_180451D08;
  v3 = a1 + 1;
  a2[1] = 0LL;
  if ( a2 + 1 != a1 + 1 )
  {
    a2[1] = *v3;
    *v3 = 0LL;
  }
  a2[2] = a1[2];
  a2[3] = a1[3];
  a2[4] = a1[4];
  return a2;
}
