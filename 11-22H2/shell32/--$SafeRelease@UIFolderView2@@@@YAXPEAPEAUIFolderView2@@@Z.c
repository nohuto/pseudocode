/*
 * XREFs of ??$SafeRelease@UIFolderView2@@@@YAXPEAPEAUIFolderView2@@@Z @ 0x1800DADCC
 * Callers:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800DACFC (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x1804B65A4 (--1CViewSlider@@UEAA@XZ.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x180537BE8 (-_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ??1CFSDropTargetHelper@@QEAA@XZ @ 0x18055AE20 (--1CFSDropTargetHelper@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IFolderView2>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
