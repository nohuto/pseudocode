/*
 * XREFs of ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x1803579D0
 * Callers:
 *     ?Release@CItemSetOperations@@UEAAKXZ @ 0x180357B20 (-Release@CItemSetOperations@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemSetOperations@@EEAA@XZ @ 0x1803578FC (--1CItemSetOperations@@EEAA@XZ.c)
 */

CItemSetOperations *__fastcall CItemSetOperations::`vector deleting destructor'(CItemSetOperations *this, char a2)
{
  CItemSetOperations::~CItemSetOperations(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
