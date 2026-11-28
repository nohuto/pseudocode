/*
 * XREFs of ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z @ 0x18059AE60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CLocalRecycleBinPropDlg@@UEAA@XZ @ 0x18059AE08 (--1CLocalRecycleBinPropDlg@@UEAA@XZ.c)
 */

CLocalRecycleBinPropDlg *__fastcall CLocalRecycleBinPropDlg::`scalar deleting destructor'(
        CLocalRecycleBinPropDlg *this,
        char a2)
{
  CLocalRecycleBinPropDlg::~CLocalRecycleBinPropDlg(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
