/*
 * XREFs of ??1CUndoRedoCommand@@UEAA@XZ @ 0x18033F700
 * Callers:
 *     ??_GCUndoRedoCommand@@UEAAPEAXI@Z @ 0x18033F728 (--_GCUndoRedoCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CUndoRedoCommand::~CUndoRedoCommand(CUndoRedoCommand *this)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 3);
}
