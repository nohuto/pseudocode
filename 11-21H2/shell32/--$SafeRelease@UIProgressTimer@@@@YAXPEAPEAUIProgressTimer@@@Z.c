/*
 * XREFs of ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z @ 0x18001B1D0
 * Callers:
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x18001ABE4 (-InitProgressDialog@CProgressDialog@@QEAAJXZ.c)
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x18001B028 (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18001B110 (--1CProgressDialog@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
