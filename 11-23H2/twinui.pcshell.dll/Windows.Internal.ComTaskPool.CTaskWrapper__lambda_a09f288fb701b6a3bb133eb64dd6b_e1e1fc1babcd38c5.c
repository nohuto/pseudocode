/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a09f288fb701b6a3bb133eb64dd6b836___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a09f288fb701b6a3bb133eb64dd6b836___::_CTaskWrapper__lambda_a09f288fb701b6a3bb133eb64dd6b836___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a09f288fb701b6a3bb133eb64dd6b836___::_scalar_deleting_destructor_(
        void *a1,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a09f288fb701b6a3bb133eb64dd6b836___::_CTaskWrapper__lambda_a09f288fb701b6a3bb133eb64dd6b836___(
    (__int64)a1,
    a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
