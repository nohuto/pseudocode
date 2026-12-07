/*
 * XREFs of ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z
 * Callers:
 *     ??1CAccessible@@UEAA@XZ
 *     ??1CBurnEventHandler@@EEAA@XZ
 *     ??1CEraseEventHandler@@EEAA@XZ
 *     ??1CFolder@@EEAA@XZ
 *     ??1CFolderItem@@EEAA@XZ
 *     ??1CFolderItems@@MEAA@XZ
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ
 *     ??1CFolderItemVerb@@EEAA@XZ
 *     ??1CFolderItemVerbs@@EEAA@XZ
 *     ??1CImpIDispatch@@MEAA@XZ
 *     ??1CSHAccessibleBase@@UEAA@XZ
 *     ??1CShellDispatch@@MEAA@XZ
 *     ??1CShellFolderView@@EEAA@XZ
 *     ??1CShortcut@@EEAA@XZ
 *     ??_ECImpIDispatch@@MEAAPEAXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<ITypeInfo>(__int64 *a1)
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
