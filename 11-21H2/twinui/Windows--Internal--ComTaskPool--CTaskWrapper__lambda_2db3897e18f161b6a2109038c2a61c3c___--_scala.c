/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___::_scalar_deleting_destructor_ @ 0x18019BF40
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::__lambda_2db3897e18f161b6a2109038c2a61c3c_ @ 0x180199098 (_lambda_2db3897e18f161b6a2109038c2a61c3c_--__lambda_2db3897e18f161b6a2109038c2a61c3c_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_2db3897e18f161b6a2109038c2a61c3c_::__lambda_2db3897e18f161b6a2109038c2a61c3c_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
