/*
 * XREFs of ??$SafeRelease@UIOleUndoManager@@@@YAXPEAPEAUIOleUndoManager@@@Z @ 0x180035D20
 * Callers:
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x180035E2C (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ??1CApplyPropertiesUndo@@QEAA@XZ @ 0x180337004 (--1CApplyPropertiesUndo@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
