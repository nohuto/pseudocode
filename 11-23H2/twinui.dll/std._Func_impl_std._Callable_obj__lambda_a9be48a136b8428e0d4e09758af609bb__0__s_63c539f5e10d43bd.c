/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rcx
  _QWORD *result; // rax

  if ( !a2 )
  {
    a2 = operator new(0x28uLL);
    if ( !a2 )
    {
      std::_Xbad_alloc();
    }
  }
  *a2 = off_180451DE8;
  v3 = a1 + 2;
  a2[1] = a1[1];
  a2[2] = 0LL;
  if ( a2 + 2 != a1 + 2 )
  {
    a2[2] = *v3;
    *v3 = 0LL;
  }
  a2[3] = a1[3];
  result = a2;
  a1[3] = 0LL;
  return result;
}
