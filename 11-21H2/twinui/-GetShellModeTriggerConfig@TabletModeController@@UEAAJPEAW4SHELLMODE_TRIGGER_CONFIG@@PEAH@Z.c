/*
 * XREFs of ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x180062BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180045E1C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180045E40 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800609B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180070E04 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800901BC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QEAAXXZ @ 0x1803DBAB0 (-TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::GetShellModeTriggerConfig(
        TabletModeController *this,
        enum SHELLMODE_TRIGGER_CONFIG *a2,
        int *a3)
{
  __m128i si128; // xmm0
  HKEY *v4; // r15
  unsigned int v8; // esi
  unsigned int v10; // eax
  unsigned int *v11; // r8
  int v12; // eax
  signed int v13; // ebx
  LSTATUS v14; // eax
  LSTATUS v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  TabletModeControllerTelemetry *v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  struct _SECURITY_ATTRIBUTES *v21; // [rsp+30h] [rbp-30h]
  HKEY hKey; // [rsp+40h] [rbp-20h] BYREF
  __m128i v23; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v25; // [rsp+A8h] [rbp+48h] BYREF
  int v26; // [rsp+B0h] [rbp+50h] BYREF
  HKEY phkResult; // [rsp+B8h] [rbp+58h] BYREF

  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  v4 = (HKEY *)&v23;
  *a3 = 1;
  *(_DWORD *)a2 = 1;
  v23 = si128;
  v8 = 0;
  while ( 1 )
  {
    if ( SHRegGetDWORD(
           *v4,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           L"ConvertibleSlateModePromptPreference",
           &v25) >= 0 )
    {
      v10 = v25;
      if ( v25 <= 2 && (*v4 != HKEY_LOCAL_MACHINE || v25 != 2) )
        break;
    }
LABEL_3:
    ++v8;
    ++v4;
    if ( v8 >= 2 )
    {
      if ( v8 == 2 )
        *(_DWORD *)a2 = 0;
      goto LABEL_6;
    }
  }
  if ( *v4 != HKEY_CURRENT_USER )
    goto LABEL_36;
  phkResult = 0LL;
  if ( !*((_BYTE *)this + 146)
    && v25 == 1
    && (RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
          0,
          0x20019u,
          &phkResult)
     || !(unsigned int)SHRegValueExists(phkResult, L"ConvertibleSlateModePromptPreference", v11)) )
  {
    *((_BYTE *)this + 146) = 1;
    v26 = 1;
    v12 = _RegSetKeyValueWithSDDL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode\\",
            L"STCDefaultMigrationCompleted",
            4u,
            &v26,
            4u,
            v21);
    v13 = v12;
    if ( v12 > 0 )
      v13 = (unsigned __int16)v12 | 0x80070000;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x187,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v13);
    }
    else
    {
      hKey = 0LL;
      v14 = RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
              0,
              2u,
              &hKey);
      v13 = v14;
      if ( v14 > 0 )
        v13 = (unsigned __int16)v14 | 0x80070000;
      if ( v13 < 0 )
      {
        v19 = 394LL;
      }
      else
      {
        v15 = RegDeleteValueW(hKey, L"ConvertibleSlateModePromptPreference");
        v13 = v15;
        if ( v15 > 0 )
          v13 = (unsigned __int16)v15 | 0x80070000;
        if ( v13 >= 0 )
        {
          if ( TabletModeControllerTelemetry::IsEnabled(v16) )
          {
            wil::details::static_lazy<TabletModeControllerTelemetry>::get(
              v17,
              _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
            TabletModeControllerTelemetry::TMCDeleteShellModeTriggerSetting_(v18);
          }
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
          goto LABEL_3;
        }
        v19 = 395LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v13);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    return (unsigned int)v13;
  }
  *a3 = 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  v10 = v25;
LABEL_36:
  *(_DWORD *)a2 = v10;
LABEL_6:
  if ( *((_BYTE *)this + 146) )
    return 0LL;
  v25 = 0;
  v20 = _RegSetKeyValueWithSDDL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode\\",
          L"STCDefaultMigrationCompleted",
          4u,
          &v25,
          4u,
          v21);
  v13 = v20;
  if ( v20 > 0 )
    v13 = (unsigned __int16)v20 | 0x80070000;
  if ( v13 >= 0 )
  {
    *((_BYTE *)this + 146) = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A1,
    (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v13);
  return (unsigned int)v13;
}
