/*
 * XREFs of ??$SafeRelease@UIOleUndoManager@@@@YAXPEAPEAUIOleUndoManager@@@Z @ 0x180021DDC
 * Callers:
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x180021C48 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ??1CApplyPropertiesUndo@@QEAA@XZ @ 0x1802E4B3C (--1CApplyPropertiesUndo@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
