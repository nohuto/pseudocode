/*
 * XREFs of ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z @ 0x180017B64
 * Callers:
 *     ??1CSHAccessibleBase@@UEAA@XZ @ 0x180017B34 (--1CSHAccessibleBase@@UEAA@XZ.c)
 *     ??1CShellFolderView@@EEAA@XZ @ 0x180050D18 (--1CShellFolderView@@EEAA@XZ.c)
 *     ??1CFolderItem@@EEAA@XZ @ 0x180178E90 (--1CFolderItem@@EEAA@XZ.c)
 *     ??1CFolder@@EEAA@XZ @ 0x180179312 (--1CFolder@@EEAA@XZ.c)
 *     ??1CBurnEventHandler@@EEAA@XZ @ 0x1801FB50C (--1CBurnEventHandler@@EEAA@XZ.c)
 *     ??1CEraseEventHandler@@EEAA@XZ @ 0x1801FB554 (--1CEraseEventHandler@@EEAA@XZ.c)
 *     ??1CImpIDispatch@@MEAA@XZ @ 0x180593A20 (--1CImpIDispatch@@MEAA@XZ.c)
 *     ??_ECImpIDispatch@@MEAAPEAXI@Z @ 0x180593A40 (--_ECImpIDispatch@@MEAAPEAXI@Z.c)
 *     ??1CFolderItemVerb@@EEAA@XZ @ 0x1805AEE4C (--1CFolderItemVerb@@EEAA@XZ.c)
 *     ??1CFolderItemVerbs@@EEAA@XZ @ 0x1805AEEA0 (--1CFolderItemVerbs@@EEAA@XZ.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x1805B0BA8 (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 *     ??1CShellDispatch@@MEAA@XZ @ 0x1805B1A64 (--1CShellDispatch@@MEAA@XZ.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x1805B5158 (--1CFolderItems@@MEAA@XZ.c)
 *     ??1CShortcut@@EEAA@XZ @ 0x1805B5DDC (--1CShortcut@@EEAA@XZ.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x1805C9CA8 (--1CAccessible@@UEAA@XZ.c)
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
