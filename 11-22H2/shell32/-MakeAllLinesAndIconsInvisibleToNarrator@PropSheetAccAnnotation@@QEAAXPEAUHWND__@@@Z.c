/*
 * XREFs of ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180113854
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18032A120 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180397974 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1803A75B8 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18040F3F0 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180459F20 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180479D54 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18047A770 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnInitDlg@CColumnDlg@@AEAAXXZ @ 0x1805596D8 (-_OnInitDlg@CColumnDlg@@AEAAXXZ.c)
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805A61F0 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D6450 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18061B7A0 (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18062C148 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z @ 0x1801137B8 (-IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?MakeHwndInvisibleToNarrator@PropSheetAccAnnotation@@AEAAXPEAUHWND__@@@Z @ 0x180113904 (-MakeHwndInvisibleToNarrator@PropSheetAccAnnotation@@AEAAXPEAUHWND__@@@Z.c)
 *     ?reset@?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x180113AD8 (-reset@-$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 */

void __fastcall PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(PropSheetAccAnnotation *this, HWND a2)
{
  bool v2; // zf
  HRESULT Instance; // eax
  HWND v5; // rcx
  UINT i; // edx
  HWND Window; // rax
  PropSheetAccAnnotation *v8; // rcx
  HWND v9; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)this == 0LL;
  *((_QWORD *)this + 1) = a2;
  if ( v2
    && (wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>::reset(this),
        Instance = CoCreateInstance(
                     &GUID_b5f8350b_0548_48b1_a6ee_88bd00b4a5e7,
                     0LL,
                     3u,
                     &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
                     (LPVOID *)this),
        Instance < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11,
      (int)"shell\\inc\\PropSheetAccHelpers.h",
      (const char *)(unsigned int)Instance);
  }
  else
  {
    v5 = (HWND)*((_QWORD *)this + 1);
    for ( i = 5; ; i = 2 )
    {
      Window = GetWindow(v5, i);
      v9 = Window;
      if ( !Window )
        break;
      if ( PropSheetAccAnnotation::IsLineOrIconWindowStyle(v8, Window) )
        PropSheetAccAnnotation::MakeHwndInvisibleToNarrator(this, v9);
      v5 = v9;
    }
  }
}
