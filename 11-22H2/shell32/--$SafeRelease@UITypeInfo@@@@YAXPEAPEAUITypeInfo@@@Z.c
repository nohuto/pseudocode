/*
 * XREFs of ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z @ 0x18004E414
 * Callers:
 *     ??1CSHAccessibleBase@@UEAA@XZ @ 0x18004E3E4 (--1CSHAccessibleBase@@UEAA@XZ.c)
 *     ??1CShellFolderView@@EEAA@XZ @ 0x180051800 (--1CShellFolderView@@EEAA@XZ.c)
 *     ??1CFolderItem@@EEAA@XZ @ 0x1801DDB52 (--1CFolderItem@@EEAA@XZ.c)
 *     ??1CFolder@@EEAA@XZ @ 0x1801DE0C0 (--1CFolder@@EEAA@XZ.c)
 *     ??1CBurnEventHandler@@EEAA@XZ @ 0x18025C8C4 (--1CBurnEventHandler@@EEAA@XZ.c)
 *     ??1CEraseEventHandler@@EEAA@XZ @ 0x18025C90C (--1CEraseEventHandler@@EEAA@XZ.c)
 *     ??1CImpIDispatch@@MEAA@XZ @ 0x180643100 (--1CImpIDispatch@@MEAA@XZ.c)
 *     ??_ECImpIDispatch@@MEAAPEAXI@Z @ 0x180643120 (--_ECImpIDispatch@@MEAAPEAXI@Z.c)
 *     ??1CFolderItemVerb@@EEAA@XZ @ 0x18065C82C (--1CFolderItemVerb@@EEAA@XZ.c)
 *     ??1CFolderItemVerbs@@EEAA@XZ @ 0x18065C880 (--1CFolderItemVerbs@@EEAA@XZ.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x18065E4E8 (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 *     ??1CShellDispatch@@MEAA@XZ @ 0x18065F374 (--1CShellDispatch@@MEAA@XZ.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x180662FF0 (--1CFolderItems@@MEAA@XZ.c)
 *     ??1CShortcut@@EEAA@XZ @ 0x180663C8C (--1CShortcut@@EEAA@XZ.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x180677898 (--1CAccessible@@UEAA@XZ.c)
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
