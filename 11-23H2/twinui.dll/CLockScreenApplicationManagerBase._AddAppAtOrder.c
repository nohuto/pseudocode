/*
 * XREFs of ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z
 * Callees:
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     __security_check_cookie
 *     CoTaskMemFree_0
 *     WPP_SF_Sd
 *     WPP_SF_Sdd
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_AddAppAtOrder(
        __int64 a1,
        HKEY a2,
        _SECURITY_ATTRIBUTES *a3,
        int a4,
        const WCHAR *lpSubKey,
        unsigned __int16 *a6,
        int a7,
        unsigned __int8 a8,
        bool *a9)
{
  HKEY v10; // r13
  int PackageFullNameFromAppId; // ebx
  BYTE *v12; // r13
  LSTATUS v13; // eax
  LSTATUS v14; // eax
  struct IWpnSettingsEndpoint *v15; // rcx
  BYTE *lpData; // [rsp+20h] [rbp-E0h]
  __int64 samDesired; // [rsp+28h] [rbp-D8h]
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+60h] [rbp-A0h]
  DWORD dwDisposition; // [rsp+64h] [rbp-9Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h]
  unsigned __int16 v24[264]; // [rsp+70h] [rbp-90h] BYREF

  v10 = a2;
  v21 = a4;
  hKey = a2;
  if ( a9 )
  {
    *a9 = 1;
  }
  PackageFullNameFromAppId = GetPackageFullNameFromAppId(lpSubKey, (unsigned __int16 **)&phkResult);
  if ( PackageFullNameFromAppId < 0 )
  {
    goto LABEL_28;
  }
  v12 = (BYTE *)phkResult;
  PackageFullNameFromAppId = GetVersionFromPackageFullName((const unsigned __int16 *)phkResult, v24);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v13 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 0, 0x2001Fu, a3, &phkResult, &dwDisposition);
    PackageFullNameFromAppId = v13;
    if ( v13 > 0 )
    {
      PackageFullNameFromAppId = (unsigned __int16)v13 | 0x80070000;
    }
    if ( PackageFullNameFromAppId >= 0 )
    {
      *(_DWORD *)Data = a7;
      v14 = RegSetValueExW(phkResult, L"UiOrder", 0, 4u, Data, 4u);
      PackageFullNameFromAppId = v14;
      if ( v14 > 0 )
      {
        PackageFullNameFromAppId = (unsigned __int16)v14 | 0x80070000;
      }
      if ( PackageFullNameFromAppId >= 0 )
      {
        PackageFullNameFromAppId = SHRegSetString(phkResult, 0LL, L"PackageFullName", v12);
        if ( PackageFullNameFromAppId >= 0 )
        {
          PackageFullNameFromAppId = SHRegSetString(phkResult, 0LL, L"Version", (BYTE *)v24);
          if ( PackageFullNameFromAppId >= 0 )
          {
            PackageFullNameFromAppId = SHRegSetBOOL(phkResult, 0LL, L"NCBEnabled", a8);
            if ( PackageFullNameFromAppId >= 0 )
            {
              if ( !a6
                || (PackageFullNameFromAppId = SHRegSetString(phkResult, 0LL, L"ParentAppId", (BYTE *)a6),
                    PackageFullNameFromAppId >= 0) )
              {
                PackageFullNameFromAppId = CLockScreenApplicationManagerBase::_UpdateWPNPlatform(
                                             v15,
                                             v21,
                                             (__int64)lpSubKey,
                                             1u);
                if ( PackageFullNameFromAppId < 0 )
                {
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
                  {
                    LODWORD(samDesired) = PackageFullNameFromAppId;
                    LODWORD(lpData) = a7;
                    WPP_SF_Sdd(
                      WPP_GLOBAL_Control->Logger,
                      0x28u,
                      &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                      lpSubKey,
                      lpData,
                      samDesired);
                  }
                }
                else
                {
                  if ( a9 )
                  {
                    *a9 = dwDisposition == 2;
                  }
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
                  {
                    LODWORD(lpData) = a7;
                    WPP_SF_Sd(
                      WPP_GLOBAL_Control->Logger,
                      0x27u,
                      &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                      lpSubKey,
                      lpData);
                  }
                }
              }
            }
          }
        }
      }
      RegCloseKey(phkResult);
    }
  }
  CoTaskMemFree_0(v12);
  if ( PackageFullNameFromAppId < 0 )
  {
    v10 = hKey;
LABEL_28:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
    {
      LODWORD(samDesired) = PackageFullNameFromAppId;
      LODWORD(lpData) = a7;
      WPP_SF_Sdd(
        WPP_GLOBAL_Control->Logger,
        0x29u,
        &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
        lpSubKey,
        lpData,
        samDesired);
    }
    SHDeleteKeyW(v10, lpSubKey);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
