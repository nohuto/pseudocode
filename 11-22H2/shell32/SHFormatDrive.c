/*
 * XREFs of SHFormatDrive @ 0x1802ADDB0
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802A96E0 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     SHChkDskDriveEx @ 0x1802ADA7C (SHChkDskDriveEx.c)
 *     _FormatThreadProc @ 0x18039AC00 (_FormatThreadProc.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180076D5C (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x180109F10 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B310 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18025DD04 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     PathIsSystemDrive @ 0x1802A493C (PathIsSystemDrive.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802A735C (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1FormatDialog@Shell32LoggingTelemetry@@QEAA@XZ @ 0x1802A767C (--1FormatDialog@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1802AAD44 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1802AB08C (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 *     ?StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1802AB1F4 (-StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802AB298 (-Stop@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_CheckFormatAccessToDrive@@YAJH@Z @ 0x1802ABD50 (-_CheckFormatAccessToDrive@@YAJH@Z.c)
 *     TaskDialogIndirect @ 0x18068CBC4 (TaskDialogIndirect.c)
 */

DWORD __stdcall SHFormatDrive(HWND hwnd, UINT drive, UINT fmtID, UINT options)
{
  __int64 v6; // rdi
  int v8; // ebx
  HRESULT v9; // r13d
  HRESULT InstanceAsAdmin; // eax
  int v11; // eax
  __int16 v12; // r12
  LPVOID ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16[40]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[4]; // [rsp+220h] [rbp+120h] BYREF
  WCHAR pszRoot; // [rsp+228h] [rbp+128h] BYREF

  *(_DWORD *)pszPath = fmtID;
  v6 = 0xFFFFFFFFLL;
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"FormatDialog");
  v16[0] = (__int64)&Shell32LoggingTelemetry::FormatDialog::`vftable';
  Shell32LoggingTelemetry::FormatDialog::StartActivity((Shell32LoggingTelemetry::FormatDialog *)v16);
  if ( drive >= 0x1A )
    goto LABEL_28;
  PathBuildRootW(&pszRoot, drive);
  v8 = 0;
  if ( PathIsSystemDrive(&pszRoot) )
  {
    memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
    pTaskConfig.hInstance = g_hinst;
    pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)HelpHyperlinkCallback;
    pTaskConfig.cbSize = 160;
    pTaskConfig.hwndParent = hwnd;
    pTaskConfig.pszWindowTitle = (PCWSTR)4219;
    pTaskConfig.pszMainInstruction = (PCWSTR)28695;
    pTaskConfig.pszContent = (PCWSTR)28698;
    pTaskConfig.dwCommonButtons = 1;
    pTaskConfig.nDefaultButton = 1;
    pTaskConfig.dwFlags = 1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
      MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, 0LL);
    else
      TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
    LODWORD(v6) = -2;
    goto LABEL_27;
  }
  if ( (options & 2) != 0 )
  {
    LODWORD(v6) = 0;
    goto LABEL_29;
  }
  v9 = SHCoInitialize();
  if ( (unsigned int)_CheckFormatAccessToDrive(drive) == -2147024891 )
  {
    SetForegroundWindow(hwnd);
    InstanceAsAdmin = CoCreateInstanceAsAdmin(
                        hwnd,
                        &CLSID_FormatEngine,
                        &GUID_fe70304f_2b7e_4ee7_bd89_1ca62e049282,
                        ppv);
  }
  else
  {
    InstanceAsAdmin = CoCreateInstance(&CLSID_FormatEngine, 0LL, 3u, &GUID_fe70304f_2b7e_4ee7_bd89_1ca62e049282, ppv);
  }
  if ( InstanceAsAdmin >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
            ppv[0],
            drive,
            *(unsigned int *)pszPath,
            options);
    v12 = v11;
    if ( v11 < 0 )
    {
      wcscpy(pszPath, L"A:\\");
      pszPath[0] = drive + 65;
      SetDriveWindowTitle(hwnd, pszPath, 0x7046u);
      ShowFormatInitErrorDialog(drive, v12, hwnd, 0, 0LL);
    }
    else if ( (*(int (__fastcall **)(LPVOID, HWND))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], hwnd) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], pszPath) >= 0
        && *(_DWORD *)pszPath )
      {
        v6 = 4294967294LL;
      }
      else if ( (*(int (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], pszPath) >= 0
             && *(_DWORD *)pszPath )
      {
        v6 = 0LL;
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  if ( !v9 )
    CoUninitialize();
  if ( v6 )
  {
    if ( v6 == 4294967294LL )
    {
LABEL_27:
      v8 = 1;
      goto LABEL_29;
    }
LABEL_28:
    v8 = -2147467259;
  }
LABEL_29:
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v16, v8);
  Shell32LoggingTelemetry::FormatDialog::~FormatDialog((Shell32LoggingTelemetry::FormatDialog *)v16);
  return v6;
}
