/*
 * XREFs of ??$SafeRelease@UIItemKeyArray@@@@YAXPEAPEAUIItemKeyArray@@@Z @ 0x1802FC180
 * Callers:
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x1802FC2FC (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??1CItemSetOperations@@EEAA@XZ @ 0x1803578FC (--1CItemSetOperations@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IItemKeyArray>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
