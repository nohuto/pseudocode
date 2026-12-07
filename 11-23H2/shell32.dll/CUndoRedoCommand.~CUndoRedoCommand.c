/*
 * XREFs of ??1CUndoRedoCommand@@UEAA@XZ
 * Callers:
 *     ??_GCUndoRedoCommand@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CUndoRedoCommand::~CUndoRedoCommand(CUndoRedoCommand *this)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 3);
}
