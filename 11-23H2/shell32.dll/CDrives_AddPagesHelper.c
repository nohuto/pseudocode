/*
 * XREFs of ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z
 * Callers:
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z
 *     CDrives_AddPages
 * Callees:
 *     ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z
 *     ?IsOS_OS_WOW6432@@YAHXZ
 *     SHRestricted
 */

__int64 __fastcall CDrives_AddPagesHelper(
        struct _PROPSHEETPAGEW *a1,
        int a2,
        __int64 (__fastcall *a3)(HPROPSHEETPAGE, __int64),
        __int64 a4)
{
  if ( a2 != 1 && a2 != 4 )
  {
    if ( (unsigned int)CDrives_EnablePropertiesTools(*((WCHAR **)a1[1].hInstance + 1), a2) )
    {
      a1->pszTemplate = (LPCWSTR)1081;
      a1->pfnDlgProc = (DLGPROC)_DiskToolsDlgProc;
      CDrives_AddPage(a1, a3, a4);
    }
    if ( !SHRestricted(REST_NOHARDWARETAB) && !(unsigned int)IsOS_OS_WOW6432() )
    {
      a1->pszTemplate = (LPCWSTR)1088;
      a1->pfnDlgProc = (DLGPROC)_DriveHWDlgProc;
      CDrives_AddPage(a1, a3, a4);
    }
  }
  return 0LL;
}
