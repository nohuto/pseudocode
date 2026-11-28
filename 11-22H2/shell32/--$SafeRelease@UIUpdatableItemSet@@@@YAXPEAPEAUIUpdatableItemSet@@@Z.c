/*
 * XREFs of ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18006418C
 * Callers:
 *     ??1CIncludeInLibraryContextMenu@@EEAA@XZ @ 0x180064080 (--1CIncludeInLibraryContextMenu@@EEAA@XZ.c)
 *     ?OnDestroy@CIncludeInLibrary@@UEAAJXZ @ 0x180621AD0 (-OnDestroy@CIncludeInLibrary@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IUpdatableItemSet>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
