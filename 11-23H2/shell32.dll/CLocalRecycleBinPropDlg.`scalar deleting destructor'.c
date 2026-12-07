/*
 * XREFs of ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLocalRecycleBinPropDlg@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLocalRecycleBinPropDlg *__fastcall CLocalRecycleBinPropDlg::`scalar deleting destructor'(
        CLocalRecycleBinPropDlg *this,
        char a2)
{
  CLocalRecycleBinPropDlg::~CLocalRecycleBinPropDlg(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
