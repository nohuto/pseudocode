/*
 * XREFs of ??_ECItemSetOperations@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CItemSetOperations@@UEAAKXZ
 * Callees:
 *     ??1CItemSetOperations@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CItemSetOperations *__fastcall CItemSetOperations::`vector deleting destructor'(CItemSetOperations *this, char a2)
{
  CItemSetOperations::~CItemSetOperations(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
