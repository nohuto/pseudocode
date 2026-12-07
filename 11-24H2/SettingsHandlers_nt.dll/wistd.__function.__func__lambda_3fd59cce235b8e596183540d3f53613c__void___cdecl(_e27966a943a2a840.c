/*
 * XREFs of wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::___func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_
 * Callers:
 *     wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::_scalar_deleting_destructor_
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void **__fastcall wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl_void__::___func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl_void__(
        _QWORD *a1)
{
  __int64 v2; // rcx
  void **result; // rax

  v2 = a1[1];
  if ( v2 )
  {
    a1[1] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  result = &wistd::__function::__base<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  *a1 = &wistd::__function::__base<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  return result;
}
