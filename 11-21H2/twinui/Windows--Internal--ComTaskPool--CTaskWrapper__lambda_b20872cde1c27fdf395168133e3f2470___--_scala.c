/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b20872cde1c27fdf395168133e3f2470___::_scalar_deleting_destructor_ @ 0x1802B5120
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b20872cde1c27fdf395168133e3f2470_::__lambda_b20872cde1c27fdf395168133e3f2470_ @ 0x1802B42E4 (_lambda_b20872cde1c27fdf395168133e3f2470_--__lambda_b20872cde1c27fdf395168133e3f2470_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b20872cde1c27fdf395168133e3f2470___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_b20872cde1c27fdf395168133e3f2470_::__lambda_b20872cde1c27fdf395168133e3f2470_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
