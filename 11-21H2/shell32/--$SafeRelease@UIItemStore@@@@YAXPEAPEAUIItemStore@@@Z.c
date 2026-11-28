/*
 * XREFs of ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x1800BC520
 * Callers:
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800BC43C (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x1802FC2FC (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??1CItemSetOperations@@EEAA@XZ @ 0x1803578FC (--1CItemSetOperations@@EEAA@XZ.c)
 *     ??1CFallbackPropStore@@AEAA@XZ @ 0x18040B48C (--1CFallbackPropStore@@AEAA@XZ.c)
 *     ??1CChangeRecordArray@@EEAA@XZ @ 0x1804E065C (--1CChangeRecordArray@@EEAA@XZ.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x1804E06D4 (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x1804E0848 (--1CFilterTask@@EEAA@XZ.c)
 *     ??1CSortTask@@EEAA@XZ @ 0x1804E08DC (--1CSortTask@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IItemStore>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
