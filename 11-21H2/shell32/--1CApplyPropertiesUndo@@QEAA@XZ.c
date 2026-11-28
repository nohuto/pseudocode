/*
 * XREFs of ??1CApplyPropertiesUndo@@QEAA@XZ @ 0x1802E4B3C
 * Callers:
 *     ??1?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@QEAA@XZ @ 0x1802E4B08 (--1-$unique_ptr@VCApplyPropertiesUndo@@U-$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@.c)
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x1802E5990 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     ??$SafeRelease@UIOleUndoManager@@@@YAXPEAPEAUIOleUndoManager@@@Z @ 0x180021DDC (--$SafeRelease@UIOleUndoManager@@@@YAXPEAPEAUIOleUndoManager@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIOleParentUndoUnit@@@@YAXPEAPEAUIOleParentUndoUnit@@@Z @ 0x1802E47D4 (--$SafeRelease@UIOleParentUndoUnit@@@@YAXPEAPEAUIOleParentUndoUnit@@@Z.c)
 */

void __fastcall CApplyPropertiesUndo::~CApplyPropertiesUndo(CApplyPropertiesUndo *this)
{
  __int64 *v1; // rbx
  __int64 *v2; // rdi

  v1 = (__int64 *)((char *)this + 8);
  v2 = (__int64 *)((char *)this + 16);
  if ( *(_DWORD *)this )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)*v1 + 32LL))(*v1, *v2, *((unsigned int *)this + 1));
  SafeRelease<IOleUndoManager>(v1);
  SafeRelease<IOleParentUndoUnit>(v2);
}
