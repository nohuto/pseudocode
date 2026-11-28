/*
 * XREFs of ??_ECConflictDialogData@@MEAAPEAXI@Z @ 0x180586C4C
 * Callers:
 *     ??_ECConflictDialogData@@OBI@EAAPEAXI@Z @ 0x18017D880 (--_ECConflictDialogData@@OBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x180586990 (--1CConflictDialogData@@MEAA@XZ.c)
 */

CConflictDialogData *__fastcall CConflictDialogData::`vector deleting destructor'(CConflictDialogData *this, char a2)
{
  CConflictDialogData::~CConflictDialogData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
