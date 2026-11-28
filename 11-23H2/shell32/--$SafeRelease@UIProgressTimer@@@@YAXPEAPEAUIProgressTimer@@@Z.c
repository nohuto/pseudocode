/*
 * XREFs of ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z @ 0x180035574
 * Callers:
 *     ??1CProgressDialog@@EEAA@XZ @ 0x1800333DC (--1CProgressDialog@@EEAA@XZ.c)
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x180033760 (-InitProgressDialog@CProgressDialog@@QEAAJXZ.c)
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x1800339B0 (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IProgressTimer>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
