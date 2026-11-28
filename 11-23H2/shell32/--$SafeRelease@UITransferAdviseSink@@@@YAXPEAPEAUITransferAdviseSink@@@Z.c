/*
 * XREFs of ??$SafeRelease@UITransferAdviseSink@@@@YAXPEAPEAUITransferAdviseSink@@@Z @ 0x1803522E4
 * Callers:
 *     ??1CDisplayNameRemapTransferSource@@QEAA@XZ @ 0x180352518 (--1CDisplayNameRemapTransferSource@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<ITransferAdviseSink>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
