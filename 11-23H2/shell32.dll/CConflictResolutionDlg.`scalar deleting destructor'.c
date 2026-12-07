/*
 * XREFs of ??_GCConflictResolutionDlg@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConflictResolutionDlg@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CConflictResolutionDlg *__fastcall CConflictResolutionDlg::`scalar deleting destructor'(
        CConflictResolutionDlg *this,
        char a2)
{
  CConflictResolutionDlg::~CConflictResolutionDlg(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
