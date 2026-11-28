/*
 * XREFs of ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z @ 0x1805863A8
 * Callers:
 *     ??_ECConflictDialogDataDecorator@@WBA@EAAPEAXI@Z @ 0x18017DDF0 (--_ECConflictDialogDataDecorator@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CConflictDialogDataDecorator@@UEAAKXZ @ 0x1805888E0 (-Release@CConflictDialogDataDecorator@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CConflictDialogDataDecorator@@UEAA@XZ @ 0x18058614C (--1CConflictDialogDataDecorator@@UEAA@XZ.c)
 */

CConflictDialogDataDecorator *__fastcall CConflictDialogDataDecorator::`vector deleting destructor'(
        CConflictDialogDataDecorator *this,
        char a2)
{
  CConflictDialogDataDecorator::~CConflictDialogDataDecorator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
