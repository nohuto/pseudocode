/*
 * XREFs of ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z @ 0x1802F7618
 * Callers:
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1802F9130 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x18031EE8C (--1CFilterCondition@@AEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<ICondition>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
