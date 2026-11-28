/*
 * XREFs of ??$SafeRelease@UINameSpaceTreeControl@@@@YAXPEAPEAUINameSpaceTreeControl@@@Z @ 0x180342E20
 * Callers:
 *     ??1CBrowseForFolder@@AEAA@XZ @ 0x180342E58 (--1CBrowseForFolder@@AEAA@XZ.c)
 *     ??1CIncludeInLibrary@@AEAA@XZ @ 0x18062111C (--1CIncludeInLibrary@@AEAA@XZ.c)
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180621530 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<INameSpaceTreeControl>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
