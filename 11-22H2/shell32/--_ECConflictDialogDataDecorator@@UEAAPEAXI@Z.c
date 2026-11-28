/*
 * XREFs of ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z @ 0x180586C88
 * Callers:
 *     ??_ECConflictDialogDataDecorator@@WBA@EAAPEAXI@Z @ 0x18017D8A0 (--_ECConflictDialogDataDecorator@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CConflictDialogDataDecorator@@UEAAKXZ @ 0x1805891C0 (-Release@CConflictDialogDataDecorator@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CConflictDialogDataDecorator@@UEAA@XZ @ 0x180586A2C (--1CConflictDialogDataDecorator@@UEAA@XZ.c)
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
