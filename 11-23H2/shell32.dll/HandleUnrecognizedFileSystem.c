/*
 * XREFs of ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ
 *     ?_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     GoModal
 *     memset_0
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short___
 *     MessageBoxHelper::TaskDialogIndirectScaled
 *     SHFormatDrive
 *     TaskDialogIndirect
 *     WPP_SF_S
 */

__int64 __fastcall HandleUnrecognizedFileSystem(HWND hwnd, struct IUnknown *a2, char a3, struct CMountPoint *a4)
{
  int v5; // esi
  int IsLocalUnsupportedFileSystem; // r14d
  BOOL IsBitLockerLocked; // ebx
  CMountPoint *v10; // rcx
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  bool v15; // zf
  BOOL v16; // ebx
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int pnButton; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszRoot[4]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 v22[16]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Buffer[256]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v24[256]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR RootPathName[264]; // [rsp+510h] [rbp+410h] BYREF

  v5 = a3;
  IsLocalUnsupportedFileSystem = 1;
  if ( (int)CMountPoint::GetLocalMountPoint(a4, (struct CMtPtLocal **)pszRoot) < 0
    || (IsBitLockerLocked = CMtPtLocal::IsBitLockerLocked(*(CMtPtLocal **)pszRoot),
        CMountPoint::Release(v10),
        !IsBitLockerLocked) )
  {
    IsLocalUnsupportedFileSystem = _GetIsLocalUnsupportedFileSystem(a4, &pnButton, (char *)v22);
    if ( IsLocalUnsupportedFileSystem >= 0 )
    {
      if ( (unsigned int)(v5 - 65) > 0x19 )
      {
        LOBYTE(v5) = v5 - 32;
      }
      v11 = (char)v5 - 65;
      PathBuildRootW(pszRoot, v11);
      pszRoot[1] = 0;
      if ( pnButton )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_22d01fdd27ed342bec6890448d6fac5a_Traceguids,
            v22);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
        {
          MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short___(
            v12,
            hwnd,
            v13,
            v14,
            fuStyle,
            (__int64)v22,
            (__int64)pszRoot);
        }
        else
        {
          ShellMessageBoxW(g_hinst, hwnd, (LPCWSTR)0x704C, (LPCWSTR)0x107B, 0x40u, v22, pszRoot);
        }
      }
      else if ( (int)StringCchCopyW((char *)RootPathName, 260LL, (char *)a4 + 52) >= 0
             && CMountPoint::IsDriveLetter(RootPathName)
             && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
             && GetLastError() == 1005 )
      {
        GoModal((__int64)hwnd, (__int64)a2, 1);
        LoadStringW(g_hinst, 0x1001u, Buffer, 256);
        StringCchPrintfW(v24, 256LL, Buffer, (unsigned int)(char)v5);
        memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.pszMainInstruction = v24;
        pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&unk_180739720;
        pTaskConfig.cbSize = 160;
        pTaskConfig.hwndParent = hwnd;
        pTaskConfig.pszWindowTitle = (PCWSTR)4125;
        pTaskConfig.pszContent = (PCWSTR)4124;
        pTaskConfig.cButtons = 1;
        pTaskConfig.dwCommonButtons = 8;
        pTaskConfig.nDefaultButton = 6;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
        {
          MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, &pnButton);
        }
        else
        {
          TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL);
        }
        GoModal((__int64)hwnd, (__int64)a2, 0);
        if ( pnButton == 6 )
        {
          GoModal((__int64)hwnd, (__int64)a2, 1);
          if ( DriveType(v11) == 5 )
          {
            v15 = (unsigned int)CUdfFormatter::ShowPrepareDiscDialog(hwnd, v11, 0) == 0;
          }
          else
          {
            v15 = ((SHFormatDrive(hwnd, v11, 0xFFFFu, 0) + 3) & 0xFFFFFFFD) == 0;
          }
          v16 = v15;
          GoModal((__int64)hwnd, (__int64)a2, 0);
          if ( v16 )
          {
            GoModal((__int64)hwnd, (__int64)a2, 1);
            LoadStringW(g_hinst, 0x100Au, Buffer, 256);
            StringCchPrintfW(v24, 256LL, Buffer, pszRoot);
            memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.pszMainInstruction = v24;
            pTaskConfig.cbSize = 160;
            pTaskConfig.hwndParent = hwnd;
            pTaskConfig.pszWindowTitle = (PCWSTR)4219;
            pTaskConfig.pszContent = (PCWSTR)4107;
            pTaskConfig.dwCommonButtons = 32;
            pTaskConfig.nDefaultButton = 8;
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
            {
              MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, 0LL);
            }
            else
            {
              TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
            }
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
