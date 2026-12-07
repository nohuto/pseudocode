/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ
 * Callers:
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ
 *     CPermanentDeleteCommand_CreateInstance
 *     CRecycleCommand_CreateInstance
 *     CRibbonDeleteCommand_CreateInstance
 * Callees:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CRibbonDeleteCommand::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
