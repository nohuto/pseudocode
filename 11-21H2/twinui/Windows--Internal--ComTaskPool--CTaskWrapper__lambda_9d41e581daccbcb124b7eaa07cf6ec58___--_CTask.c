/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58___::_CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58___ @ 0x1800B80F0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58___::_scalar_deleting_destructor_ @ 0x1800B87A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58___--_scala.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58___::_CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58___(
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
