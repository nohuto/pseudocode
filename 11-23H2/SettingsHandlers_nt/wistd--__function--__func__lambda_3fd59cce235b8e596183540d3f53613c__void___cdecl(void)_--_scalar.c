/*
 * XREFs of wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::_scalar_deleting_destructor_ @ 0x180127720
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::___func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_ @ 0x1801275CC (wistd--__function--__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_--___func.c)
 */

_QWORD *__fastcall wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl_void__::_scalar_deleting_destructor_(
        _QWORD *Block,
        char a2)
{
  wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl_void__::___func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl_void__(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
