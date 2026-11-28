/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x18005F770
 * Callers:
 *     CRibbonDeleteCommand_CreateInstance @ 0x18005F690 (CRibbonDeleteCommand_CreateInstance.c)
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ @ 0x18016CFF0 (-Release@CRibbonDeleteCommand@@WBA@EAAKXZ.c)
 *     CPermanentDeleteCommand_CreateInstance @ 0x180315C60 (CPermanentDeleteCommand_CreateInstance.c)
 *     CRecycleCommand_CreateInstance @ 0x180315F70 (CRecycleCommand_CreateInstance.c)
 * Callees:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x18005F7B0 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CRibbonDeleteCommand::`scalar deleting destructor'(this, 1u);
  return v1;
}
