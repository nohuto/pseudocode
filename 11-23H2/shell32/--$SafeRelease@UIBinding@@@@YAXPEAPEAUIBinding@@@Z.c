/*
 * XREFs of ??$SafeRelease@UIBinding@@@@YAXPEAPEAUIBinding@@@Z @ 0x18059B7D4
 * Callers:
 *     ??1CBSCLocalCopyHelper@@AEAA@XZ @ 0x18059B958 (--1CBSCLocalCopyHelper@@AEAA@XZ.c)
 *     ?OnStartBinding@CBSCLocalCopyHelper@@UEAAJKPEAUIBinding@@@Z @ 0x18059BCE0 (-OnStartBinding@CBSCLocalCopyHelper@@UEAAJKPEAUIBinding@@@Z.c)
 *     ?OnStopBinding@CBSCLocalCopyHelper@@UEAAJJPEBG@Z @ 0x18059BD40 (-OnStopBinding@CBSCLocalCopyHelper@@UEAAJJPEBG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IBinding>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
