/*
 * XREFs of ?Release@CConfirmationCommandBase@@UEAAKXZ @ 0x1804E7080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CConfirmationCommandBase::Release(CConfirmationCommandBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(CConfirmationCommandBase *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
