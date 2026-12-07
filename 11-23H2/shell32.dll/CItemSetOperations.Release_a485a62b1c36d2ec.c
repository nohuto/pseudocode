/*
 * XREFs of ?Release@CItemSetOperations@@UEAAKXZ
 * Callers:
 *     ?Release@CItemSetOperations@@WBA@EAAKXZ
 *     ?Release@CItemSetOperations@@WBI@EAAKXZ
 *     ?Release@CItemSetOperations@@WCA@EAAKXZ
 *     CItemSetOperations_CreateInstance
 * Callees:
 *     ??_ECItemSetOperations@@EEAAPEAXI@Z
 */

__int64 __fastcall CItemSetOperations::Release(CItemSetOperations *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    CItemSetOperations::`vector deleting destructor'(this, 1);
  }
  return v1;
}
