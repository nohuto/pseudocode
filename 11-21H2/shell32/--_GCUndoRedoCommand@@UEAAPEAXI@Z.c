/*
 * XREFs of ??_GCUndoRedoCommand@@UEAAPEAXI@Z @ 0x18033F728
 * Callers:
 *     ?Release@CUndoRedoCommand@@UEAAKXZ @ 0x18002D9A0 (-Release@CUndoRedoCommand@@UEAAKXZ.c)
 *     ??_ECUndoRedoCommand@@WBA@EAAPEAXI@Z @ 0x18013C980 (--_ECUndoRedoCommand@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CUndoRedoCommand@@UEAA@XZ @ 0x18033F700 (--1CUndoRedoCommand@@UEAA@XZ.c)
 */

CUndoRedoCommand *__fastcall CUndoRedoCommand::`scalar deleting destructor'(CUndoRedoCommand *this, char a2)
{
  CUndoRedoCommand::~CUndoRedoCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
