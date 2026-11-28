/*
 * XREFs of ?Advise@CConnectedSearchShellService@@QEAAJXZ @ 0x18007A20C
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x18007A0D0 (-PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::Advise(CConnectedSearchShellService *this)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 36);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64, char *))(*(_QWORD *)v1 + 72LL))(
             *((_QWORD *)this + 36),
             ((unsigned __int64)this + 176) & -(__int64)(this != 0LL),
             192LL,
             (char *)this + 280);
  return result;
}
