/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0357219cf5d3270c567d0431a358e121___::_scalar_deleting_destructor_ @ 0x180126880
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0357219cf5d3270c567d0431a358e121___::_CTaskWrapper__lambda_0357219cf5d3270c567d0431a358e121___ @ 0x180126670 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0357219cf5d3270c567d0431a358e121___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0357219cf5d3270c567d0431a358e121___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0357219cf5d3270c567d0431a358e121___::_CTaskWrapper__lambda_0357219cf5d3270c567d0431a358e121___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
