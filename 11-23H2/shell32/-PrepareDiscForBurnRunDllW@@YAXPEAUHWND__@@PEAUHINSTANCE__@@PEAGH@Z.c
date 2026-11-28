/*
 * XREFs of ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x18025FB50
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x18005F1D0 (ShellExecuteW.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800B3834 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1802679F0 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x18026BBC8 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x180539AE0 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 */

void __fastcall PrepareDiscForBurnRunDllW(HWND a1, HINSTANCE a2, unsigned __int16 *a3)
{
  HRESULT v5; // esi
  LPCWSTR *v6; // rax
  LPCWSTR *v7; // rbx
  unsigned int HasFiles; // edi
  unsigned int DriveNumberW; // ebp
  unsigned int v10; // r8d
  WCHAR Directory[2]; // [rsp+30h] [rbp-248h] BYREF
  int pNumArgs; // [rsp+34h] [rbp-244h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v14[264]; // [rsp+40h] [rbp-238h] BYREF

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
        if ( _GetVolumeNameForDriveIndex(DriveNumberW, v14, v10) < 0
          || (HasFiles = CCDBurn::_StagingAreaHasFiles(v14)) == 0 )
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
            HasFiles = *(_DWORD *)Directory;
        }
        SetProcessDPIAware();
        if ( (unsigned int)CUdfFormatter::ShowPrepareDiscDialog(a1, DriveNumberW, HasFiles) == 3 )
          ShellExecuteW(0LL, 0LL, *v7, 0LL, 0LL, 1);
      }
      LocalFree(v7);
    }
  }
  if ( !v5 )
    CoUninitialize();
}
