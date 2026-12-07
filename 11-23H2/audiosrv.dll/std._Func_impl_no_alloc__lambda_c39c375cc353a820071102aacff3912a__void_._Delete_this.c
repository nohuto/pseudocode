/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c39c375cc353a820071102aacff3912a__void_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::_Func_impl_no_alloc__lambda_c39c375cc353a820071102aacff3912a__void_::_Delete_this(
        _QWORD *a1,
        char a2)
{
  std::_Ref_count_base *v4; // rcx

  v4 = (std::_Ref_count_base *)a1[3];
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  if ( a2 )
  {
    operator delete(a1);
  }
}
