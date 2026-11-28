/*
 * XREFs of SHChkDskDriveEx @ 0x1802AD8DC
 * Callers:
 *     ?ScanDskW_OnOk@@YAXPEAUHWND__@@@Z @ 0x1802AAAC8 (-ScanDskW_OnOk@@YAXPEAUHWND__@@@Z.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18035BD54 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x1803966C4 (-_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800EF2C8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x18010BB40 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 *     wcscmp_0 @ 0x180169094 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18025DC94 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?CheckAccessToDrive@@YAJPEBG@Z @ 0x1802A7570 (-CheckAccessToDrive@@YAJPEBG@Z.c)
 *     ?LoadFMIFS@@YAJPEAUFMIFS@@@Z @ 0x1802AA024 (-LoadFMIFS@@YAJPEAUFMIFS@@@Z.c)
 *     SHFormatDrive @ 0x1802ADC10 (SHFormatDrive.c)
 */

__int64 __fastcall SHChkDskDriveEx(HWND hWnd, char *a2)
{
  unsigned int v3; // ebx
  char v4; // di
  int v5; // eax
  UINT DriveNumberW; // eax
  int v7; // eax
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  HRESULT v10; // eax
  HMODULE hLibModule[8]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v14[16]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR FileSystemNameBuffer[20]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR szVolumeName[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v3 = StringCchCopyW((char *)pszPath, 260LL, a2);
  v4 = 0;
  memset_0(hLibModule, 0, sizeof(hLibModule));
  if ( (v3 & 0x80000000) != 0 )
    return v3;
  v3 = -2147024774;
  if ( PathCchAddBackslash(pszPath, 0x104uLL) < 0 )
    return v3;
  if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x10u) )
  {
    ppv = 0LL;
    v7 = CheckAccessToDrive(pszPath);
    v3 = v7;
    if ( v7 == -2147024891 )
      goto LABEL_28;
    if ( v7 < 0 )
    {
LABEL_31:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
      return v3;
    }
    if ( wcscmp_0(FileSystemNameBuffer, L"NTFS") || GetDriveTypeW(pszPath) == 2 )
      goto LABEL_27;
    if ( (int)LoadFMIFS((struct FMIFS *)hLibModule) < 0 )
      goto LABEL_28;
    if ( !GetVolumeNameForVolumeMountPointW(pszPath, szVolumeName, 0x104u) )
      goto LABEL_25;
    v8 = -1LL;
    do
      ++v8;
    while ( szVolumeName[v8] );
    v9 = 2 * v8 - 2;
    if ( v9 >= 0x208 )
      _report_rangecheckfailure();
    *(WCHAR *)((char *)szVolumeName + v9) = 0;
    if ( !((unsigned __int8 (__fastcall *)(WCHAR *, _BYTE *, _QWORD))hLibModule[6])(szVolumeName, v14, 0LL)
      || (v14[4] & 3) == 0 )
    {
LABEL_25:
      v4 = 1;
    }
    FreeLibrary(hLibModule[0]);
    if ( v4 )
LABEL_28:
      v10 = CoCreateInstanceAsAdmin(hWnd, &CLSID_CheckDiskDialog, &GUID_504b27aa_001f_4179_9ad0_663a37c317a9, &ppv);
    else
LABEL_27:
      v10 = CoCreateInstance(&CLSID_CheckDiskDialog, 0LL, 4u, &GUID_504b27aa_001f_4179_9ad0_663a37c317a9, &ppv);
    v3 = v10;
    if ( v10 >= 0 )
      v3 = (*(__int64 (__fastcall **)(LPVOID, HWND, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, hWnd, pszPath);
    goto LABEL_31;
  }
  if ( GetLastError() == 1005 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
      v5 = MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, hWnd, (LPCWSTR)0x708E, 0LL, 0x44u);
    else
      v5 = ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x708E, 0LL, 0x44u);
    if ( v5 == 6 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      SHFormatDrive(hWnd, DriveNumberW, 0, 0);
    }
  }
  else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
  {
    MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, hWnd, (LPCWSTR)0x708F, 0LL, 0x30u);
  }
  else
  {
    ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x708F, 0LL, 0x30u);
  }
  return 0;
}
