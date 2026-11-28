/*
 * XREFs of ??_ECMessageDialogHelper@@UEAAPEAXI@Z @ 0x1803C9400
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CMessageDialogHelper@@UEAA@XZ @ 0x1803C9140 (--1CMessageDialogHelper@@UEAA@XZ.c)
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
