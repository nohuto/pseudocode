/*
 * XREFs of std::_Func_impl_no_alloc__lambda_4d27dbf3b8b04fa8f8351aa1faad7a3d__long_::_Delete_this @ 0x180209560
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_4d27dbf3b8b04fa8f8351aa1faad7a3d__long_::_Delete_this(
        _QWORD *a1,
        char a2)
{
  __int64 (__fastcall ***v4)(); // rcx

  v4 = (__int64 (__fastcall ***)())a1[2];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  if ( a2 )
    operator delete(a1);
}
