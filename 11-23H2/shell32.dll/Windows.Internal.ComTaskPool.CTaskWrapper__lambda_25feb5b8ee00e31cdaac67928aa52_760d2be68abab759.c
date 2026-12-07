/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _lambda_25feb5b8ee00e31cdaac67928aa52910_::__lambda_25feb5b8ee00e31cdaac67928aa52910_
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910___::_scalar_deleting_destructor_(
        __int64 *a1,
        char a2)
{
  lambda_25feb5b8ee00e31cdaac67928aa52910_::__lambda_25feb5b8ee00e31cdaac67928aa52910_(a1 + 2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
