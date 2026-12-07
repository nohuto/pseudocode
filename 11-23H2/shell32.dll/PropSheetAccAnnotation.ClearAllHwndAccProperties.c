/*
 * XREFs of ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?ClearHwndAccProperties@PropSheetAccAnnotation@@AEAAXPEAUHWND__@@@Z
 *     ?IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z
 *     ?reset@?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall PropSheetAccAnnotation::ClearAllHwndAccProperties(PropSheetAccAnnotation *this)
{
  HWND v2; // rcx
  UINT i; // edx
  HWND Window; // rax
  PropSheetAccAnnotation *v5; // rcx
  HWND v6; // rdi

  if ( *(_QWORD *)this )
  {
    v2 = (HWND)*((_QWORD *)this + 1);
    for ( i = 5; ; i = 2 )
    {
      Window = GetWindow(v2, i);
      v6 = Window;
      if ( !Window )
      {
        break;
      }
      if ( PropSheetAccAnnotation::IsLineOrIconWindowStyle(v5, Window) )
      {
        PropSheetAccAnnotation::ClearHwndAccProperties(this, v6);
      }
      v2 = v6;
    }
    wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>::reset((__int64 *)this);
  }
}
