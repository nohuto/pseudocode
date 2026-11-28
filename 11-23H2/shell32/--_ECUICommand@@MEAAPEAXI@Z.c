/*
 * XREFs of ??_ECUICommand@@MEAAPEAXI@Z @ 0x1801A6460
 * Callers:
 *     ??_ECUICommand@@OCA@EAAPEAXI@Z @ 0x18016C800 (--_ECUICommand@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CUICommand@@MEAA@XZ @ 0x1801A6386 (--1CUICommand@@MEAA@XZ.c)
 */

CUICommand *__fastcall CUICommand::`vector deleting destructor'(CUICommand *this, char a2)
{
  CUICommand::~CUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
