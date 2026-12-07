/*
 * XREFs of ??1CApplyPropertiesUndo@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@QEAA@XZ
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z
 * Callees:
 *     ??$SafeRelease@UIOleParentUndoUnit@@@@YAXPEAPEAUIOleParentUndoUnit@@@Z
 *     ??$SafeRelease@UIOleUndoManager@@@@YAXPEAPEAUIOleUndoManager@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CApplyPropertiesUndo::~CApplyPropertiesUndo(CApplyPropertiesUndo *this)
{
  __int64 *v1; // rbx
  __int64 *v2; // rdi

  v1 = (__int64 *)((char *)this + 8);
  v2 = (__int64 *)((char *)this + 16);
  if ( *(_DWORD *)this )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)*v1 + 32LL))(*v1, *v2, *((unsigned int *)this + 1));
  }
  SafeRelease<IOleUndoManager>(v1);
  SafeRelease<IOleParentUndoUnit>(v2);
}
