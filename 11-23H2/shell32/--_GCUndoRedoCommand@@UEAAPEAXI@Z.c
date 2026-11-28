/*
 * XREFs of ??_GCUndoRedoCommand@@UEAAPEAXI@Z @ 0x18005D364
 * Callers:
 *     ?Release@CUndoRedoCommand@@UEAAKXZ @ 0x18005D330 (-Release@CUndoRedoCommand@@UEAAKXZ.c)
 *     ??_ECUndoRedoCommand@@WBA@EAAPEAXI@Z @ 0x180172160 (--_ECUndoRedoCommand@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CUndoRedoCommand@@UEAA@XZ @ 0x18005D3A0 (--1CUndoRedoCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CUndoRedoCommand *__fastcall CUndoRedoCommand::`scalar deleting destructor'(CUndoRedoCommand *this, char a2)
{
  CUndoRedoCommand::~CUndoRedoCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x28uLL);
  return this;
}
