/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_32377bb77ccf2491131196239c5ec494___::_scalar_deleting_destructor_ @ 0x1801585C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_32377bb77ccf2491131196239c5ec494___::_CTaskWrapper__lambda_32377bb77ccf2491131196239c5ec494___ @ 0x180157018 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_32377bb77ccf2491131196239c5ec494___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_32377bb77ccf2491131196239c5ec494___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_32377bb77ccf2491131196239c5ec494___::_CTaskWrapper__lambda_32377bb77ccf2491131196239c5ec494___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
