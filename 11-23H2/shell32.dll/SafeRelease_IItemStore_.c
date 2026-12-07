/*
 * XREFs of ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z
 * Callers:
 *     ??1CCategoryEnum@@EEAA@XZ
 *     ??1CChangeRecordArray@@EEAA@XZ
 *     ??1CEnumTask@@EEAA@XZ
 *     ??1CFallbackPropStore@@AEAA@XZ
 *     ??1CFilterTask@@EEAA@XZ
 *     ??1CItemSetOperations@@EEAA@XZ
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ
 *     ??1CSortTask@@EEAA@XZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IItemStore>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
