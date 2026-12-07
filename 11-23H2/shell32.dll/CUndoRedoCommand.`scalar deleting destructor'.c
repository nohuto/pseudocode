/*
 * XREFs of ??_GCUndoRedoCommand@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECUndoRedoCommand@@WBA@EAAPEAXI@Z
 *     ?Release@CUndoRedoCommand@@UEAAKXZ
 * Callees:
 *     ??1CUndoRedoCommand@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CUndoRedoCommand *__fastcall CUndoRedoCommand::`scalar deleting destructor'(CUndoRedoCommand *this, char a2)
{
  CUndoRedoCommand::~CUndoRedoCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
