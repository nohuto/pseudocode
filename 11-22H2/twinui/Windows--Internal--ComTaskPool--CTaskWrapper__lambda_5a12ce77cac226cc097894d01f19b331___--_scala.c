/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___::_scalar_deleting_destructor_ @ 0x1801B7D60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::__lambda_5a12ce77cac226cc097894d01f19b331_ @ 0x1801B4DD4 (_lambda_5a12ce77cac226cc097894d01f19b331_--__lambda_5a12ce77cac226cc097894d01f19b331_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_5a12ce77cac226cc097894d01f19b331_::__lambda_5a12ce77cac226cc097894d01f19b331_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
