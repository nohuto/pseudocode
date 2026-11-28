/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___::_scalar_deleting_destructor_ @ 0x1801B7840
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_69087fb770e945906c609f47b2396c0c_::__lambda_69087fb770e945906c609f47b2396c0c_ @ 0x1801B48B0 (_lambda_69087fb770e945906c609f47b2396c0c_--__lambda_69087fb770e945906c609f47b2396c0c_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_69087fb770e945906c609f47b2396c0c_::__lambda_69087fb770e945906c609f47b2396c0c_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
