/*
 * XREFs of ?Advise@CConnectedSearchShellService@@QEAAJXZ @ 0x18003A37C
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x18003A230 (-PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::Advise(CConnectedSearchShellService *this)
{
  __int64 v1; // r11
  __int64 result; // rax

  v1 = *((_QWORD *)this + 36);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD, char *, __int64, char *))(*(_QWORD *)v1 + 72LL))(
             *((_QWORD *)this + 36),
             (char *)this + 176,
             192LL,
             (char *)this + 280);
  return result;
}
