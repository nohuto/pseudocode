/*
 * XREFs of ??_ECMessageDialogHelper@@UEAAPEAXI@Z @ 0x1801661C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMessageDialogHelper@@UEAA@XZ @ 0x180165C40 (--1CMessageDialogHelper@@UEAA@XZ.c)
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
