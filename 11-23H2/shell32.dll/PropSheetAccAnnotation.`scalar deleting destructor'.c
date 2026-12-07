/*
 * XREFs of ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PropSheetAccAnnotation *__fastcall PropSheetAccAnnotation::`scalar deleting destructor'(PropSheetAccAnnotation *this)
{
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)this);
  operator delete(this);
  return this;
}
