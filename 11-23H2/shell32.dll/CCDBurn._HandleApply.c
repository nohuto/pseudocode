/*
 * XREFs of ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z
 * Callers:
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z
 *     ?_SetEjectSetting@CCDBurn@@AEAAJH@Z
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall CCDBurn::_HandleApply(CCDBurn *this, HWND a2)
{
  int VolumeNameForDriveIndex; // ebx
  HWND DlgItem; // rbx
  int v6; // eax
  const WCHAR *v7; // rax
  HRESULT v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rsi
  HWND v11; // rbx
  int v12; // eax
  const WCHAR *v13; // rax
  unsigned int DriveNumberW; // eax
  UINT v15; // eax
  CCDBurn *v16; // rcx
  int iDrive[4]; // [rsp+30h] [rbp-2A8h] BYREF
  WCHAR cTitle[40]; // [rsp+40h] [rbp-298h] BYREF
  BYTE v20[528]; // [rsp+90h] [rbp-248h] BYREF

  VolumeNameForDriveIndex = 0;
  if ( !*((_DWORD *)this + 167) )
  {
    return VolumeNameForDriveIndex >= 0;
  }
  DlgItem = GetDlgItem(a2, 14386);
  v6 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
  if ( v6 == -1 )
  {
    v10 = 12617LL;
  }
  else
  {
    v7 = (const WCHAR *)SendMessageW(DlgItem, 0x150u, v6, 0LL);
    v8 = CCDBurn::_SetCurrentStashFolderOnDrive(v7);
    v9 = 12617;
    VolumeNameForDriveIndex = v8;
    if ( v8 < 0 )
    {
      v9 = 12566;
    }
    v10 = v9;
    if ( v8 < 0 )
    {
      goto LABEL_13;
    }
    v11 = GetDlgItem(a2, 14385);
    v12 = SendMessageW(v11, 0x147u, 0LL, 0LL);
    if ( v12 != -1 )
    {
      v13 = (const WCHAR *)SendMessageW(v11, 0x150u, v12, 0LL);
      DriveNumberW = PathGetDriveNumberW(v13);
      VolumeNameForDriveIndex = _GetVolumeNameForDriveIndex(DriveNumberW, (char *)v20);
      if ( VolumeNameForDriveIndex >= 0 )
      {
        VolumeNameForDriveIndex = CCDBurn::_SetDefaultBurnVolumeName(v20, 0);
        if ( VolumeNameForDriveIndex >= 0 )
        {
          v15 = IsDlgButtonChecked(a2, 14390);
          VolumeNameForDriveIndex = CCDBurn::_SetEjectSetting(v16, v15 == 1);
          if ( VolumeNameForDriveIndex >= 0 )
          {
            *((_DWORD *)this + 167) = 0;
            return VolumeNameForDriveIndex >= 0;
          }
        }
      }
      goto LABEL_13;
    }
  }
  VolumeNameForDriveIndex = -2147418113;
LABEL_13:
  cTitle[0] = 0;
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)this + 132, iDrive) >= 0 )
  {
    CDBurn_GetPropertyApplyErrorTitle(iDrive[0], cTitle);
  }
  ShellMessageBoxW(g_hinst, a2, (LPCWSTR)v10, cTitle, 0x30u);
  return VolumeNameForDriveIndex >= 0;
}
