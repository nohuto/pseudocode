/*
 * XREFs of ?Release@CNewItemSubCommand@@UEAAKXZ
 * Callers:
 *     ?Release@CNewItemSubCommand@@WBA@EAAKXZ
 *     ?Release@CNewItemSubCommand@@WBI@EAAKXZ
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??_ECNewItemSubCommand@@UEAAPEAXI@Z
 */

__int64 __fastcall CNewItemSubCommand::Release(CNewItemSubCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CNewItemSubCommand::`vector deleting destructor'(this, 1);
  }
  return v1;
}
