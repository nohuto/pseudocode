/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
