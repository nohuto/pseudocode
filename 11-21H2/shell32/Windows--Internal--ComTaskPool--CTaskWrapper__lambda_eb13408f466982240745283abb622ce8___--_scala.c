/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb13408f466982240745283abb622ce8___::_scalar_deleting_destructor_ @ 0x1800E7650
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VPaintBatch@@@winrt@@AEAAXXZ @ 0x1800A6218 (-unconditional_release_ref@-$com_ptr@VPaintBatch@@@winrt@@AEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb13408f466982240745283abb622ce8___::_scalar_deleting_destructor_(
        __int64 *a1,
        char a2)
{
  __int64 *v4; // rcx

  v4 = a1 + 2;
  if ( *v4 )
    winrt::com_ptr<PaintBatch>::unconditional_release_ref(v4);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x18uLL);
  return a1;
}
