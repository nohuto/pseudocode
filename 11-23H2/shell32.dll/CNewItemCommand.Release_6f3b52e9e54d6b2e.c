/*
 * XREFs of ?Release@CNewItemCommand@@UEAAKXZ
 * Callers:
 *     ?Release@CNewItemCommand@@WBA@EAAKXZ
 *     ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z
 */

__int64 __fastcall CNewItemCommand::Release(CNewItemCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1);
  }
  return v1;
}
