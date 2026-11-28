/*
 * XREFs of ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z @ 0x1802B2100
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CMultiItemsDefaultCommand@@EEAA@XZ @ 0x1802A6B20 (--1CMultiItemsDefaultCommand@@EEAA@XZ.c)
 */

CMultiItemsDefaultCommand *__fastcall CMultiItemsDefaultCommand::`vector deleting destructor'(
        CMultiItemsDefaultCommand *this,
        char a2)
{
  CMultiItemsDefaultCommand::~CMultiItemsDefaultCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
