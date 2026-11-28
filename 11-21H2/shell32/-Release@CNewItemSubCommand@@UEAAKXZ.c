/*
 * XREFs of ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x18004B240
 * Callers:
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z @ 0x18004B148 (-s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CNewItemSubCommand@@WBA@EAAKXZ @ 0x180149F30 (-Release@CNewItemSubCommand@@WBA@EAAKXZ.c)
 *     ?Release@CNewItemSubCommand@@WBI@EAAKXZ @ 0x180149F50 (-Release@CNewItemSubCommand@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x180546C70 (--_ECNewItemSubCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CNewItemSubCommand::Release(CNewItemSubCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CNewItemSubCommand::`vector deleting destructor'(this, 1u);
  return v1;
}
