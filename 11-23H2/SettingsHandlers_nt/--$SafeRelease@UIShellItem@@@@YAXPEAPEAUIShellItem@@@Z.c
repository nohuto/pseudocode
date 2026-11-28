/*
 * XREFs of ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x18020E874
 * Callers:
 *     ??1CShallowContainerIterator@@QEAA@XZ @ 0x18020EC14 (--1CShallowContainerIterator@@QEAA@XZ.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x18021691C (--1CConditionEvaluator@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IShellItem>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
