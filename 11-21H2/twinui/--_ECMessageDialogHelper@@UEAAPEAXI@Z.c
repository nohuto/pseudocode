/*
 * XREFs of ??_ECMessageDialogHelper@@UEAAPEAXI@Z @ 0x180136A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMessageDialogHelper@@UEAA@XZ @ 0x1801365D8 (--1CMessageDialogHelper@@UEAA@XZ.c)
 */

CMessageDialogHelper *__fastcall CMessageDialogHelper::`vector deleting destructor'(
        CMessageDialogHelper *this,
        char a2)
{
  CMessageDialogHelper::~CMessageDialogHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
