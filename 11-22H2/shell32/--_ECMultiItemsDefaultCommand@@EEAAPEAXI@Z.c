/*
 * XREFs of ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z @ 0x180309990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CMultiItemsDefaultCommand@@EEAA@XZ @ 0x1802FC894 (--1CMultiItemsDefaultCommand@@EEAA@XZ.c)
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
