/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::_scalar_deleting_destructor_ @ 0x180203DC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_ @ 0x1802039BC (_lambda_b250194da9e84a13c341162b6015d89d_--__lambda_b250194da9e84a13c341162b6015d89d_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
