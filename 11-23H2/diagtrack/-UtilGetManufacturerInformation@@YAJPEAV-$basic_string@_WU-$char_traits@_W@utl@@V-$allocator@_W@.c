/*
 * XREFs of ?UtilGetManufacturerInformation@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@00@Z @ 0x180158ADC
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800E4024 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800E54BC (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ??1?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@QEAA@XZ @ 0x1800E54E0 (--1-$unique_any@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@Q.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x18013C9B8 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ??$replace@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAPEAUHKEY__@@AEAV?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@0@@Z @ 0x180159378 (--$replace@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAP.c)
 *     WPP_SF_ @ 0x1801677B0 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1802BF568 (WPP_SF_DD.c)
 */

__int64 __fastcall UtilGetManufacturerInformation(__int64 a1, __int64 a2, __int64 a3)
{
  HKEY v4; // rax
  HKEY v5; // rcx
  HKEY *phkResult; // rax
  int v10; // r14d
  HKEY *v11; // rax
  LSTATUS v12; // eax
  signed int v13; // edi
  unsigned int v14; // esi
  HKEY v15; // rcx
  const WCHAR *v16; // r8
  _QWORD *v17; // rcx
  HKEY v18; // rcx
  const WCHAR *v19; // r8
  HKEY hKey; // [rsp+80h] [rbp+40h] BYREF
  HKEY hkey; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  hkey = 0LL;
  hKey = 0LL;
  if ( a1 )
  {
    phkResult = (HKEY *)tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&hkey);
    v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Platform\\DeviceTargetingInfo", 0, 1u, phkResult);
    v11 = (HKEY *)tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&hKey);
    v12 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation", 0, 1u, v11);
    v13 = v12;
    if ( v10 )
    {
      if ( v12 )
      {
        v14 = ERROR_HR_FROM_WIN32(v12);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          if ( v13 > 0 )
            v13 = (unsigned __int16)v13 | 0x80070000;
          if ( v10 > 0 )
            v10 = (unsigned __int16)v10 | 0x80070000;
          WPP_SF_DD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            24LL,
            &WPP_71eca0afb86839c086eb3504b310d187_Traceguids,
            (unsigned int)v10,
            v13);
        }
LABEL_46:
        tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::~unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&hkey);
        tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::~unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&hKey);
        return v14;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_71eca0afb86839c086eb3504b310d187_Traceguids);
      v15 = hKey;
      v16 = (const WCHAR *)L"SystemManufacturer";
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_71eca0afb86839c086eb3504b310d187_Traceguids);
      v15 = hkey;
      v16 = L"PhoneManufacturer";
    }
    UtilRegGetString(v15, 0LL, v16, 0LL, a1, 0, 0);
    if ( a3 )
    {
      if ( v13 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
          goto LABEL_34;
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_71eca0afb86839c086eb3504b310d187_Traceguids);
      }
      else
      {
        UtilRegGetString(hKey, 0LL, L"BIOSVersion", 0LL, a3, 0, 0);
      }
    }
    v17 = WPP_GLOBAL_Control;
LABEL_34:
    if ( a2 )
    {
      if ( v10 )
      {
        if ( v17 != &WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 4) != 0 )
          WPP_SF_(v17[2], 29LL, &WPP_71eca0afb86839c086eb3504b310d187_Traceguids);
        v18 = hKey;
        v19 = L"SystemProductName";
      }
      else
      {
        if ( v17 != &WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 4) != 0 )
          WPP_SF_(v17[2], 28LL, &WPP_71eca0afb86839c086eb3504b310d187_Traceguids);
        v18 = hkey;
        v19 = (const WCHAR *)L"PhoneManufacturerModelName";
      }
      UtilRegGetString(v18, 0LL, v19, 0LL, a2, 0, 0);
    }
    v14 = 0;
    goto LABEL_46;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_71eca0afb86839c086eb3504b310d187_Traceguids);
    v5 = hKey;
    v4 = hkey;
  }
  if ( v4 )
  {
    RegCloseKey(v4);
    v5 = hKey;
  }
  if ( v5 )
    RegCloseKey(v5);
  return 2147942487LL;
}
