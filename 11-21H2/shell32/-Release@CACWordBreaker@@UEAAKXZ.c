/*
 * XREFs of ?Release@CACWordBreaker@@UEAAKXZ @ 0x18051D960
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x18041FAC4 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x18041A840 (--_ECACWordBreaker@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CACWordBreaker::Release(CACWordBreaker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CACWordBreaker::`vector deleting destructor'(this, 1);
  return v1;
}
