/*
 * XREFs of ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x1801D8AB0
 * Callers:
 *     ?Release@CNewItemSubCommand@@WBA@EAAKXZ @ 0x18017F2D0 (-Release@CNewItemSubCommand@@WBA@EAAKXZ.c)
 *     ?Release@CNewItemSubCommand@@WBI@EAAKXZ @ 0x18017F2F0 (-Release@CNewItemSubCommand@@WBI@EAAKXZ.c)
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z @ 0x1805EB608 (-s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x1801D80E0 (--_ECNewItemSubCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CNewItemSubCommand::Release(CNewItemSubCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CNewItemSubCommand::`vector deleting destructor'(this, 1);
  return v1;
}
