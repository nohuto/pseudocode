/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80c23f15640492c1b9ef5533f06a5322___::_scalar_deleting_destructor_ @ 0x180122590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80c23f15640492c1b9ef5533f06a5322___::_CTaskWrapper__lambda_80c23f15640492c1b9ef5533f06a5322___ @ 0x1801224B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_80c23f15640492c1b9ef5533f06a5322___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80c23f15640492c1b9ef5533f06a5322___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80c23f15640492c1b9ef5533f06a5322___::_CTaskWrapper__lambda_80c23f15640492c1b9ef5533f06a5322___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
