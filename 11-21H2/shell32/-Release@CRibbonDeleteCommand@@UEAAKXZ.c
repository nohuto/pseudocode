/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x180032410
 * Callers:
 *     CRecycleCommand_CreateInstance @ 0x180032330 (CRecycleCommand_CreateInstance.c)
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ @ 0x180139540 (-Release@CRibbonDeleteCommand@@WBA@EAAKXZ.c)
 *     CPermanentDeleteCommand_CreateInstance @ 0x1802BD760 (CPermanentDeleteCommand_CreateInstance.c)
 *     CRibbonDeleteCommand_CreateInstance @ 0x1802BDAC0 (CRibbonDeleteCommand_CreateInstance.c)
 * Callees:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x1802B2310 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CRibbonDeleteCommand::`scalar deleting destructor'(this, 1u);
  return v1;
}
