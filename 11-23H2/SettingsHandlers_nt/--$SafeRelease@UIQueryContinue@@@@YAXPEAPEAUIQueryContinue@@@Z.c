/*
 * XREFs of ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x180215AA4
 * Callers:
 *     ??1CGrep@@QEAA@XZ @ 0x180216ABC (--1CGrep@@QEAA@XZ.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x180216B1C (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IQueryContinue>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
