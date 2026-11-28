/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___::_CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___ @ 0x1800C24D4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___::_scalar_deleting_destructor_ @ 0x1800C28D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___--_scala.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___::_CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
