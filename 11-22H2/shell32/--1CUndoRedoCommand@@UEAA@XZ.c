/*
 * XREFs of ??1CUndoRedoCommand@@UEAA@XZ @ 0x18005C010
 * Callers:
 *     ??_GCUndoRedoCommand@@UEAAPEAXI@Z @ 0x18005BFD4 (--_GCUndoRedoCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CUndoRedoCommand::~CUndoRedoCommand(CUndoRedoCommand *this)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 24);
}
