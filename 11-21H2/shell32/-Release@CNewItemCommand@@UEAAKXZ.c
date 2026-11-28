/*
 * XREFs of ?Release@CNewItemCommand@@UEAAKXZ @ 0x18002FA10
 * Callers:
 *     ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18002F944 (-s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CNewItemCommand@@WBA@EAAKXZ @ 0x180149F10 (-Release@CNewItemCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x1802B20C0 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CNewItemCommand::Release(CNewItemCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1u);
  return v1;
}
