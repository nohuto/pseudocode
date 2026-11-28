/*
 * XREFs of ?SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1802E3C34
 * Callers:
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E2B00 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800403EC (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BB178 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z @ 0x18014CE80 (--$invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??R_lambda_77395703a96e4942fd4edb30bd044ba4_@@QEBA@XZ @ 0x1802E2884 (--R_lambda_77395703a96e4942fd4edb30bd044ba4_@@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetExpandString(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 *a4,
        DWORD dwOptions)
{
  HKEY v8; // rdi
  const WCHAR *v9; // rdx
  LSTATUS v10; // eax
  unsigned int v11; // edi
  const char *v12; // r9
  __int64 result; // rax
  const WCHAR *v14; // rax
  const WCHAR *v15; // rdx
  int v16; // eax
  unsigned int v17; // edi
  char *v18; // [rsp+50h] [rbp-C8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-C0h] BYREF
  _DWORD v20[2]; // [rsp+60h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-B0h] BYREF
  BYTE *lpData[2]; // [rsp+70h] [rbp-A8h] BYREF
  HKEY *p_hKey; // [rsp+80h] [rbp-98h]
  __int64 v24; // [rsp+88h] [rbp-90h]
  __m128i *v25; // [rsp+90h] [rbp-88h]
  __int64 *v26; // [rsp+98h] [rbp-80h]
  char **v27; // [rsp+A0h] [rbp-78h]
  char v28; // [rsp+A8h] [rbp-70h]
  HKEY v29; // [rsp+B0h] [rbp-68h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+B8h] [rbp-60h] BYREF
  _QWORD v31[4]; // [rsp+D8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  try
  {
    hKey = HKEY_LOCAL_MACHINE;
    LODWORD(v18) = 0;
    phkResult = 0LL;
    p_hKey = &hKey;
    v24 = a2;
    v25 = a3;
    v26 = a4;
    v27 = &v18;
    v28 = 1;
    *(_OWORD *)lpData = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, (__int64)lpData);
    v8 = hKey;
    if ( *(_QWORD *)(a2 + 8) )
    {
      if ( phkResult )
      {
        v29 = phkResult;
        LOBYTE(v20[0]) = 0;
        v20[1] = GetLastError();
        lpData[0] = (BYTE *)RegCloseKey;
        wistd::invoke<long (*)(HKEY__ *),HKEY__ * &>((__int64 (__fastcall **)(_QWORD))lpData, &v29);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v20);
        v8 = hKey;
      }
      phkResult = 0LL;
      v9 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v9 = lpSubKey[0];
      v10 = RegCreateKeyExW(v8, v9, 0, 0LL, dwOptions, 2u, 0LL, &phkResult, 0LL);
      v11 = v10;
      if ( v10 > 0 )
        v11 = (unsigned __int16)v10 | 0x80070000;
      LODWORD(v18) = v11;
      if ( (v11 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x327,
          (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v11);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
        v28 = 0;
        _lambda_77395703a96e4942fd4edb30bd044ba4_::operator()();
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
        return v11;
      }
      v8 = phkResult;
    }
    else if ( !hKey )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32D,
        (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x80070057LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v28 = 0;
      _lambda_77395703a96e4942fd4edb30bd044ba4_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
      return 2147942487LL;
    }
    gslp::container_to_bytes<std::wstring_view>(lpData, a4);
    v14 = (const WCHAR *)std::wstring::wstring(v31, a3);
    v15 = v14;
    if ( *((_QWORD *)v14 + 3) >= 8uLL )
      v15 = *(const WCHAR **)v14;
    v16 = RegSetValueExW(v8, v15, 0, 2u, lpData[1], (DWORD)lpData[0]);
    if ( v16 > 0 )
      v16 = (unsigned __int16)v16 | 0x80070000;
    LODWORD(v18) = v16;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
    v17 = (unsigned int)v18;
    if ( (int)v18 >= 0 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v28 = 0;
      _lambda_77395703a96e4942fd4edb30bd044ba4_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x338,
        (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)(unsigned int)v18);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v28 = 0;
      _lambda_77395703a96e4942fd4edb30bd044ba4_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
      result = v17;
    }
  }
  catch ( ... )
  {
    v20[0] = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0x33C,
               (__int64)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
               v12);
    if ( v28 )
    {
      v28 = 0;
      _lambda_77395703a96e4942fd4edb30bd044ba4_::operator()();
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    return v20[0];
  }
  return result;
}
