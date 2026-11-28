/*
 * XREFs of ??$SafeRelease@UIOleUndoManager@@@@YAXPEAPEAUIOleUndoManager@@@Z @ 0x1800320F0
 * Callers:
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x1800321FC (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ??1CApplyPropertiesUndo@@QEAA@XZ @ 0x180336814 (--1CApplyPropertiesUndo@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IOleUndoManager>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
