/*
 * XREFs of ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z
 *     ?TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModeController::GetShellModeTriggerConfig(
        TabletModeController *this,
        enum SHELLMODE_TRIGGER_CONFIG *a2,
        int *a3)
{
  unsigned int v6; // esi
  HKEY *p_si128; // r15
  LSTATUS ValueW; // eax
  bool v9; // sf
  int v11; // eax
  unsigned int *v12; // r8
  int v13; // eax
  signed int v14; // ebx
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  TabletModeControllerTelemetry *v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  HKEY phkResult; // [rsp+40h] [rbp-20h] BYREF
  __m128i si128; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  int pvData; // [rsp+A8h] [rbp+48h] BYREF
  DWORD pcbData; // [rsp+B0h] [rbp+50h] BYREF
  HKEY hKey; // [rsp+B8h] [rbp+58h] BYREF

  *a3 = 1;
  *(_DWORD *)a2 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  v6 = 0;
  p_si128 = (HKEY *)&si128;
  while ( 1 )
  {
    pcbData = 4;
    ValueW = RegGetValueW(
               *p_si128,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
               L"ConvertibleSlateModePromptPreference",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    v9 = ValueW < 0;
    if ( ValueW > 0 )
    {
      v9 = 1;
    }
    if ( v9 )
    {
      goto LABEL_5;
    }
    v11 = pvData;
    if ( (unsigned int)pvData > 2 || *p_si128 == HKEY_LOCAL_MACHINE && pvData == 2 )
    {
      goto LABEL_5;
    }
    if ( *p_si128 != HKEY_CURRENT_USER )
    {
      goto LABEL_38;
    }
    phkResult = 0LL;
    if ( *((_BYTE *)this + 146)
      || pvData != 1
      || !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
            0,
            0x20019u,
            &phkResult)
      && SHRegValueExists(phkResult, L"ConvertibleSlateModePromptPreference", v12) )
    {
      break;
    }
    *((_BYTE *)this + 146) = 1;
    pcbData = 1;
    v13 = _RegSetKeyValueWithSDDL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode\\",
            L"STCDefaultMigrationCompleted",
            4u,
            (BYTE *)&pcbData,
            4u);
    v14 = v13;
    if ( v13 > 0 )
    {
      v14 = (unsigned __int16)v13 | 0x80070000;
    }
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        436LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_34;
    }
    hKey = 0LL;
    v15 = RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
            0,
            2u,
            &hKey);
    v14 = v15;
    if ( v15 > 0 )
    {
      v14 = (unsigned __int16)v15 | 0x80070000;
    }
    if ( v14 < 0 )
    {
      v20 = 439LL;
      goto LABEL_32;
    }
    v16 = RegDeleteValueW(hKey, L"ConvertibleSlateModePromptPreference");
    v14 = v16;
    if ( v16 > 0 )
    {
      v14 = (unsigned __int16)v16 | 0x80070000;
    }
    if ( v14 < 0 )
    {
      v20 = 440LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v14);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
LABEL_34:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
      return (unsigned int)v14;
    }
    if ( TabletModeControllerTelemetry::IsEnabled(v17) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v18,
        (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TMCDeleteShellModeTriggerSetting_(v19);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
LABEL_5:
    ++v6;
    ++p_si128;
    if ( v6 >= 2 )
    {
      goto LABEL_6;
    }
  }
  *a3 = 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  v11 = pvData;
LABEL_38:
  *(_DWORD *)a2 = v11;
LABEL_6:
  if ( v6 == 2 )
  {
    *(_DWORD *)a2 = 0;
  }
  if ( *((_BYTE *)this + 146) )
  {
    return 0LL;
  }
  pvData = 0;
  v21 = _RegSetKeyValueWithSDDL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode\\",
          L"STCDefaultMigrationCompleted",
          4u,
          (BYTE *)&pvData,
          4u);
  v14 = v21;
  if ( v21 > 0 )
  {
    v14 = (unsigned __int16)v21 | 0x80070000;
  }
  if ( v14 >= 0 )
  {
    *((_BYTE *)this + 146) = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    462LL,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v14);
  return (unsigned int)v14;
}
