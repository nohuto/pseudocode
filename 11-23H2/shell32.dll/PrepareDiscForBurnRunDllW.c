/*
 * XREFs of ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z
 *     ?SHCoInitialize@@YAJXZ
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z
 *     __security_check_cookie
 *     ShellExecuteW
 *     SHRestricted
 */

void __fastcall PrepareDiscForBurnRunDllW(HWND a1, HINSTANCE a2, unsigned __int16 *a3)
{
  HRESULT v5; // esi
  LPCWSTR *v6; // rax
  LPCWSTR *v7; // rbx
  int HasFiles; // edi
  unsigned int DriveNumberW; // ebp
  WCHAR Directory[2]; // [rsp+30h] [rbp-248h] BYREF
  int pNumArgs; // [rsp+34h] [rbp-244h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = SHCoInitialize();
  if ( v5 >= 0 && !SHRestricted(REST_NOCDBURNING) )
  {
    v6 = (LPCWSTR *)CommandLineToArgvW(a3, &pNumArgs);
    v7 = v6;
    if ( v6 )
    {
      if ( pNumArgs == 1 )
      {
        HasFiles = 0;
        DriveNumberW = PathGetDriveNumberW(*v6);
        if ( (int)_GetVolumeNameForDriveIndex(DriveNumberW, (char *)v13) < 0
          || (HasFiles = CCDBurn::_StagingAreaHasFiles(v13)) == 0 )
        {
          *(_DWORD *)Directory = 0;
          pcbData = 4;
          if ( !SHGetValueW(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
                  L"DefaultToMastered",
                  0LL,
                  Directory,
                  &pcbData) )
          {
            HasFiles = *(_DWORD *)Directory;
          }
        }
        SetProcessDPIAware();
        if ( (unsigned int)CUdfFormatter::ShowPrepareDiscDialog(a1, DriveNumberW, HasFiles) == 3 )
        {
          ShellExecuteW(0LL, 0LL, *v7, 0LL, 0LL, 1);
        }
      }
      LocalFree(v7);
    }
  }
  if ( !v5 )
  {
    CoUninitialize();
  }
}
