/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2__&_::_scalar_deleting_destructor_ @ 0x1802090A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4c144d0472278951df3f38dffae13bc2_::__lambda_4c144d0472278951df3f38dffae13bc2_ @ 0x180208D84 (_lambda_4c144d0472278951df3f38dffae13bc2_--__lambda_4c144d0472278951df3f38dffae13bc2_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2____::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_4c144d0472278951df3f38dffae13bc2_::__lambda_4c144d0472278951df3f38dffae13bc2_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
