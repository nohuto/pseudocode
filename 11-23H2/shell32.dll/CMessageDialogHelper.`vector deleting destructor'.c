/*
 * XREFs of ??_ECMessageDialogHelper@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMessageDialogHelper@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMessageDialogHelper *__fastcall CMessageDialogHelper::`vector deleting destructor'(
        CMessageDialogHelper *this,
        char a2)
{
  CMessageDialogHelper::~CMessageDialogHelper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
