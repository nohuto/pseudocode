/*
 * XREFs of ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802A9540
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem @ 0x18038A6E0 (SHELL32_HandleUnrecognizedFileSystem.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006A5C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x18010A5C0 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short___ @ 0x18010BD3C (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short___unsigned_short___.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1801ABA20 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     WPP_SF_S @ 0x18026E44C (WPP_SF_S.c)
 *     GoModal @ 0x1802A3044 (GoModal.c)
 *     ?_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z @ 0x1802AC6D8 (-_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z.c)
 *     SHFormatDrive @ 0x1802ADC10 (SHFormatDrive.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180328320 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ @ 0x180442D14 (-IsBitLockerLocked@CMtPtLocal@@QEAAHXZ.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x180539AE0 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     TaskDialogIndirect @ 0x18068C184 (TaskDialogIndirect.c)
 */

__int64 __fastcall HandleUnrecognizedFileSystem(HWND hwnd, struct IUnknown *a2, char a3, struct CMountPoint *a4)
{
  int v5; // esi
  int IsLocalUnsupportedFileSystem; // r14d
  unsigned int v9; // r9d
  int IsBitLockerLocked; // ebx
  CMountPoint *v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  bool v16; // zf
  BOOL v17; // ebx
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int pnButton; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszRoot[4]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 v23[16]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Buffer[256]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v25[256]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR RootPathName[264]; // [rsp+510h] [rbp+410h] BYREF

  v5 = a3;
  IsLocalUnsupportedFileSystem = 1;
  if ( (int)CMountPoint::GetLocalMountPoint(a4, (struct CMtPtLocal **)pszRoot) < 0
    || (IsBitLockerLocked = CMtPtLocal::IsBitLockerLocked(*(CMtPtLocal **)pszRoot),
        CMountPoint::Release(v11),
        !IsBitLockerLocked) )
  {
    IsLocalUnsupportedFileSystem = _GetIsLocalUnsupportedFileSystem(a4, &pnButton, v23, v9);
    if ( IsLocalUnsupportedFileSystem >= 0 )
    {
      if ( (unsigned int)(v5 - 65) > 0x19 )
        LOBYTE(v5) = v5 - 32;
      v12 = (char)v5 - 65;
      PathBuildRootW(pszRoot, v12);
      pszRoot[1] = 0;
      if ( pnButton )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_22d01fdd27ed342bec6890448d6fac5a_Traceguids,
            v23);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
          MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short___(
            v13,
            hwnd,
            v14,
            v15,
            fuStyle,
            (__int64)v23,
            (__int64)pszRoot);
        else
          ShellMessageBoxW(g_hinst, hwnd, (LPCWSTR)0x704C, (LPCWSTR)0x107B, 0x40u, v23, pszRoot);
      }
      else if ( (int)StringCchCopyW((char *)RootPathName, 260LL, (char *)a4 + 52) >= 0
             && (unsigned int)CMountPoint::IsDriveLetter(RootPathName)
             && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
             && GetLastError() == 1005 )
      {
        GoModal((__int64)hwnd, (__int64)a2, 1);
        LoadStringW(g_hinst, 0x1001u, Buffer, 256);
        StringCchPrintfW(v25, 256LL, Buffer, (unsigned int)(char)v5);
        memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.pszMainInstruction = v25;
        pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&unk_180739720;
        pTaskConfig.cbSize = 160;
        pTaskConfig.hwndParent = hwnd;
        pTaskConfig.pszWindowTitle = (PCWSTR)4125;
        pTaskConfig.pszContent = (PCWSTR)4124;
        pTaskConfig.cButtons = 1;
        pTaskConfig.dwCommonButtons = 8;
        pTaskConfig.nDefaultButton = 6;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
          MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, &pnButton);
        else
          TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL);
        GoModal((__int64)hwnd, (__int64)a2, 0);
        if ( pnButton == 6 )
        {
          GoModal((__int64)hwnd, (__int64)a2, 1);
          if ( DriveType(v12) == 5 )
            v16 = (unsigned int)CUdfFormatter::ShowPrepareDiscDialog(hwnd, v12, 0LL) == 0;
          else
            v16 = ((SHFormatDrive(hwnd, v12, 0xFFFFu, 0) + 3) & 0xFFFFFFFD) == 0;
          v17 = v16;
          GoModal((__int64)hwnd, (__int64)a2, 0);
          if ( v17 )
          {
            GoModal((__int64)hwnd, (__int64)a2, 1);
            LoadStringW(g_hinst, 0x100Au, Buffer, 256);
            StringCchPrintfW(v25, 256LL, Buffer, pszRoot);
            memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.pszMainInstruction = v25;
            pTaskConfig.cbSize = 160;
            pTaskConfig.hwndParent = hwnd;
            pTaskConfig.pszWindowTitle = (PCWSTR)4219;
            pTaskConfig.pszContent = (PCWSTR)4107;
            pTaskConfig.dwCommonButtons = 32;
            pTaskConfig.nDefaultButton = 8;
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
              MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, 0LL);
            else
              TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
            GoModal((__int64)hwnd, (__int64)a2, 0);
            return (unsigned int)-2147467259;
          }
          else
          {
            return 0;
          }
        }
      }
    }
  }
  return (unsigned int)IsLocalUnsupportedFileSystem;
}
