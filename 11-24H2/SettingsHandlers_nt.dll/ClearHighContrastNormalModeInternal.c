/*
 * XREFs of ?ClearHighContrastNormalModeInternal@@YAJ_N@Z
 * Callers:
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetHighContrastNumber
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClearHighContrastNormalModeInternal()
{
  HRESULT v0; // ebx
  LSTATUS ValueW; // eax
  bool v2; // sf
  int HighContrastNumber; // eax
  bool v4; // di
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pvData[264]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  ppv = 0LL;
  v0 = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 0x17u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, &ppv);
  if ( v0 >= 0 )
  {
    v0 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 2LL);
    if ( v0 >= 0 )
    {
      memset_0(pvData, 0, 0x208uLL);
      pcbData[0] = 520;
      ValueW = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\HighContrast",
                 L"Pre-High Contrast Scheme",
                 2u,
                 0LL,
                 pvData,
                 pcbData);
      v2 = ValueW < 0;
      if ( ValueW )
      {
        pvData[0] = 0;
        if ( ValueW > 0 )
        {
          v2 = 1;
        }
      }
      if ( !v2 )
      {
        pcbData[0] = -1;
        HighContrastNumber = anonymous_namespace_::GetHighContrastNumber((__int64)ppv, pvData, pcbData);
        if ( HighContrastNumber >= 0 )
        {
          v4 = (signed int)pcbData[0] > 0;
          if ( (int)pcbData[0] <= 0 )
          {
            v0 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, WCHAR *, __int64, _DWORD))(*(_QWORD *)ppv + 160LL))(
                   ppv,
                   0LL,
                   pvData,
                   384LL,
                   0);
            if ( v0 >= 0 && !v4 )
            {
              goto LABEL_14;
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            424LL,
            (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
            (const char *)(unsigned int)HighContrastNumber);
        }
      }
      pcbData[0] = 0;
      v0 = (*(__int64 (__fastcall **)(LPVOID, DWORD *))(*(_QWORD *)ppv + 112LL))(ppv, pcbData);
      if ( v0 >= 0 )
      {
        v0 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, int, _DWORD))(*(_QWORD *)ppv + 96LL))(
               ppv,
               0LL,
               pcbData[0],
               1LL,
               384,
               0);
      }
    }
  }
LABEL_14:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  return (unsigned int)v0;
}
