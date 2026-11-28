/*
 * XREFs of ?Release@CItemSetOperations@@UEAAKXZ @ 0x180357B20
 * Callers:
 *     ?Release@CItemSetOperations@@WBA@EAAKXZ @ 0x18013CB40 (-Release@CItemSetOperations@@WBA@EAAKXZ.c)
 *     ?Release@CItemSetOperations@@WBI@EAAKXZ @ 0x18013CB60 (-Release@CItemSetOperations@@WBI@EAAKXZ.c)
 *     ?Release@CItemSetOperations@@WCA@EAAKXZ @ 0x18013CB80 (-Release@CItemSetOperations@@WCA@EAAKXZ.c)
 *     CItemSetOperations_CreateInstance @ 0x180358030 (CItemSetOperations_CreateInstance.c)
 * Callees:
 *     ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x1803579D0 (--_ECItemSetOperations@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemSetOperations::Release(CItemSetOperations *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CItemSetOperations::`vector deleting destructor'(this, 1);
  return v1;
}
