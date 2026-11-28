/*
 * XREFs of ??$SafeRelease@UIItemSetOperationCallback@@@@YAXPEAPEAUIItemSetOperationCallback@@@Z @ 0x180578B78
 * Callers:
 *     ??1CEnumTask@@EEAA@XZ @ 0x180579664 (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x180579724 (--1CEnumThread@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x1805797DC (--1CFilterTask@@EEAA@XZ.c)
 *     ??1CSortTask@@EEAA@XZ @ 0x180579870 (--1CSortTask@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IItemSetOperationCallback>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
