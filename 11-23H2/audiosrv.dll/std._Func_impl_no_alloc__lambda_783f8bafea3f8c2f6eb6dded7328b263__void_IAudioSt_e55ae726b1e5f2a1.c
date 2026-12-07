/*
 * XREFs of std::_Func_impl_no_alloc__lambda_783f8bafea3f8c2f6eb6dded7328b263__void_IAudioStreamInfo___::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 */

void __fastcall std::_Func_impl_no_alloc__lambda_783f8bafea3f8c2f6eb6dded7328b263__void_IAudioStreamInfo___::_Delete_this(
        void *a1,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  std::_Func_class<void,>::_Tidy((__int64)a1 + 8, a2);
  if ( v3 )
  {
    operator delete(a1);
  }
}
