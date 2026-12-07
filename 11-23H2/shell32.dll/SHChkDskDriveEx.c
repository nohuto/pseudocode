/*
 * XREFs of SHChkDskDriveEx
 * Callers:
 *     ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 *     ?ScanDskW_OnOk@@YAXPEAUHWND__@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ
 *     ?CheckAccessToDrive@@YAJPEBG@Z
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z
 *     ?LoadFMIFS@@YAJPEAUFMIFS@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     MessageBoxHelper::ShellMessageBoxTextScaled__
 *     SHFormatDrive
 *     wcscmp_0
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
  {
    return v3;
  }
  v3 = -2147024774;
  if ( PathCchAddBackslash(pszPath, 0x104uLL) < 0 )
  {
    return v3;
  }
  if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x10u) )
  {
    ppv = 0LL;
    v7 = CheckAccessToDrive(pszPath);
    v3 = v7;
    if ( v7 == -2147024891 )
    {
      goto LABEL_28;
    }
    if ( v7 < 0 )
    {
LABEL_31:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
      return v3;
    }
    if ( wcscmp_0(FileSystemNameBuffer, L"NTFS") || GetDriveTypeW(pszPath) == 2 )
    {
      goto LABEL_27;
    }
    if ( (int)LoadFMIFS((struct FMIFS *)hLibModule) < 0 )
    {
      goto LABEL_28;
    }
    if ( !GetVolumeNameForVolumeMountPointW(pszPath, szVolumeName, 0x104u) )
    {
      goto LABEL_25;
    }
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( szVolumeName[v8] );
    v9 = 2 * v8 - 2;
    if ( v9 >= 0x208 )
    {
      _report_rangecheckfailure();
    }
    *(WCHAR *)((char *)szVolumeName + v9) = 0;
    if ( !((unsigned __int8 (__fastcall *)(WCHAR *, _BYTE *, _QWORD))hLibModule[6])(szVolumeName, v14, 0LL)
      || (v14[4] & 3) == 0 )
    {
LABEL_25:
      v4 = 1;
    }
    FreeLibrary(hLibModule[0]);
    if ( v4 )
    {
LABEL_28:
      v10 = CoCreateInstanceAsAdmin(hWnd, &CLSID_CheckDiskDialog, &GUID_504b27aa_001f_4179_9ad0_663a37c317a9, &ppv);
    }
    else
    {
LABEL_27:
      v10 = CoCreateInstance(&CLSID_CheckDiskDialog, 0LL, 4u, &GUID_504b27aa_001f_4179_9ad0_663a37c317a9, &ppv);
    }
    v3 = v10;
    if ( v10 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, HWND, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, hWnd, pszPath);
    }
    goto LABEL_31;
  }
  if ( GetLastError() == 1005 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
    {
      v5 = MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, hWnd, (LPCWSTR)0x708E, 0LL, 0x44u);
    }
    else
    {
      v5 = ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x708E, 0LL, 0x44u);
    }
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
