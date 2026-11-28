/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x180060D80
 * Callers:
 *     CRibbonDeleteCommand_CreateInstance @ 0x180060CA0 (CRibbonDeleteCommand_CreateInstance.c)
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ @ 0x18016D540 (-Release@CRibbonDeleteCommand@@WBA@EAAKXZ.c)
 *     CPermanentDeleteCommand_CreateInstance @ 0x180315470 (CPermanentDeleteCommand_CreateInstance.c)
 *     CRecycleCommand_CreateInstance @ 0x180315780 (CRecycleCommand_CreateInstance.c)
 * Callees:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x180060DC0 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CRibbonDeleteCommand::`scalar deleting destructor'(this, 1u);
  return v1;
}
