/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_241906c4e94eb255dde1a9839facc38b___::_CTaskWrapper__lambda_241906c4e94eb255dde1a9839facc38b___ @ 0x1800C26C8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_241906c4e94eb255dde1a9839facc38b___::_scalar_deleting_destructor_ @ 0x1800C2AC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_241906c4e94eb255dde1a9839facc38b___--_scala.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_241906c4e94eb255dde1a9839facc38b___::_CTaskWrapper__lambda_241906c4e94eb255dde1a9839facc38b___(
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
