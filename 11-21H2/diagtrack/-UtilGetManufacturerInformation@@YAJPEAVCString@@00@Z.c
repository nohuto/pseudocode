/*
 * XREFs of ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18010C88C
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010CEE4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18010F97C (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801103F8 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x180178598 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x180286554 (WPP_SF_DD.c)
 */

__int64 __fastcall UtilGetManufacturerInformation(
        struct CString *a1,
        struct CString *a2,
        struct CString *a3,
        __int64 a4)
{
  int v7; // r14d
  LSTATUS v8; // eax
  __int64 v9; // r9
  signed int v10; // edi
  unsigned int v11; // esi
  HKEY v13; // rcx
  const wchar_t *v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rcx
  HKEY v17; // rcx
  const wchar_t *v18; // r8
  HKEY phkResult; // [rsp+80h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+58h] BYREF

  hKey = 0LL;
  phkResult = 0LL;
  if ( a1 )
  {
    v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Platform\\DeviceTargetingInfo", 0, 1u, &phkResult);
    v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation", 0, 1u, &hKey);
    v10 = v8;
    if ( v7 )
    {
      if ( v8 )
      {
        v11 = ERROR_HR_FROM_WIN32(v8);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          if ( v10 > 0 )
            v10 = (unsigned __int16)v10 | 0x80070000;
          if ( v7 > 0 )
            v7 = (unsigned __int16)v7 | 0x80070000;
          WPP_SF_DD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            29LL,
            &WPP_b1ec7298cf6c3c7bd728ce9fbaac80f4_Traceguids,
            (unsigned int)v7,
            v10);
        }
LABEL_5:
        if ( phkResult )
        {
          RegCloseKey(phkResult);
          phkResult = 0LL;
        }
        if ( hKey )
          RegCloseKey(hKey);
        return v11;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_b1ec7298cf6c3c7bd728ce9fbaac80f4_Traceguids, v9);
      v13 = hKey;
      v14 = L"SystemManufacturer";
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_b1ec7298cf6c3c7bd728ce9fbaac80f4_Traceguids, v9);
      v13 = phkResult;
      v14 = L"PhoneManufacturer";
    }
    UtilRegGetString(v13, 0LL, v14, 0LL, a1, 0, 0);
    if ( a3 )
    {
      if ( v10 )
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
          goto LABEL_18;
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_b1ec7298cf6c3c7bd728ce9fbaac80f4_Traceguids, v15);
      }
      else
      {
        UtilRegGetString(hKey, 0LL, L"BIOSVersion", 0LL, a3, 0, 0);
      }
    }
    v16 = WPP_GLOBAL_Control;
LABEL_18:
    if ( a2 )
    {
      if ( v7 )
      {
        if ( v16 != &WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 4) != 0 )
          WPP_SF_(v16[2], 34LL, &WPP_b1ec7298cf6c3c7bd728ce9fbaac80f4_Traceguids, v15);
        v17 = hKey;
        v18 = L"SystemProductName";
      }
      else
      {
        if ( v16 != &WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 4) != 0 )
          WPP_SF_(v16[2], 33LL, &WPP_b1ec7298cf6c3c7bd728ce9fbaac80f4_Traceguids, v15);
        v17 = phkResult;
        v18 = L"PhoneManufacturerModelName";
      }
      UtilRegGetString(v17, 0LL, v18, 0LL, a2, 0, 0);
    }
    v11 = 0;
    goto LABEL_5;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_b1ec7298cf6c3c7bd728ce9fbaac80f4_Traceguids, a4);
  return 2147942487LL;
}
