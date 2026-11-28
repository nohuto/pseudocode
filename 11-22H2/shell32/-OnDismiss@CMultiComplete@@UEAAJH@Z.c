/*
 * XREFs of ?OnDismiss@CMultiComplete@@UEAAJH@Z @ 0x18059D7E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultiComplete::OnDismiss(CMultiComplete *this, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = 0LL;
  v4 = *((_QWORD *)this + 6);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, 0LL);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 64LL))(*((_QWORD *)this + 6), a2);
  }
  return result;
}
