/*
 * XREFs of ?Advise@CConnectedSearchShellService@@QEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CConnectedSearchShellService::Advise(CConnectedSearchShellService *this)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 36);
  result = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64, char *))(*(_QWORD *)v1 + 72LL))(
             *((_QWORD *)this + 36),
             ((unsigned __int64)this + 176) & -(__int64)(this != 0LL),
             192LL,
             (char *)this + 280);
  }
  return result;
}
