/*
 * XREFs of ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z @ 0x18002D304
 * Callers:
 *     ??1CSHAccessibleBase@@UEAA@XZ @ 0x18002D2D4 (--1CSHAccessibleBase@@UEAA@XZ.c)
 *     ??1CShellFolderView@@EEAA@XZ @ 0x180051560 (--1CShellFolderView@@EEAA@XZ.c)
 *     ??1CFolderItem@@EEAA@XZ @ 0x1801DDFC2 (--1CFolderItem@@EEAA@XZ.c)
 *     ??1CFolder@@EEAA@XZ @ 0x1801DE530 (--1CFolder@@EEAA@XZ.c)
 *     ??1CBurnEventHandler@@EEAA@XZ @ 0x18025C854 (--1CBurnEventHandler@@EEAA@XZ.c)
 *     ??1CEraseEventHandler@@EEAA@XZ @ 0x18025C89C (--1CEraseEventHandler@@EEAA@XZ.c)
 *     ??1CImpIDispatch@@MEAA@XZ @ 0x1806426B0 (--1CImpIDispatch@@MEAA@XZ.c)
 *     ??_ECImpIDispatch@@MEAAPEAXI@Z @ 0x1806426D0 (--_ECImpIDispatch@@MEAAPEAXI@Z.c)
 *     ??1CFolderItemVerb@@EEAA@XZ @ 0x18065BDEC (--1CFolderItemVerb@@EEAA@XZ.c)
 *     ??1CFolderItemVerbs@@EEAA@XZ @ 0x18065BE40 (--1CFolderItemVerbs@@EEAA@XZ.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x18065DAA8 (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 *     ??1CShellDispatch@@MEAA@XZ @ 0x18065E934 (--1CShellDispatch@@MEAA@XZ.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x1806625B0 (--1CFolderItems@@MEAA@XZ.c)
 *     ??1CShortcut@@EEAA@XZ @ 0x18066324C (--1CShortcut@@EEAA@XZ.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x180676E58 (--1CAccessible@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<ITypeInfo>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
