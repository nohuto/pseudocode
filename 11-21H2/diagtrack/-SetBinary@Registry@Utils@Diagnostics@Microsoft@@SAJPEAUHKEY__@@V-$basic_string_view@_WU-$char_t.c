/*
 * XREFs of ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x18015C6D4
 * Callers:
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015C4FC (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1801A0F34 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E2B00 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800403EC (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z @ 0x18014CE80 (--$invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z.c)
 *     ??R_lambda_d749d69f2bac1649572c57fac0c99250_@@QEBA@XZ @ 0x18015CA34 (--R_lambda_d749d69f2bac1649572c57fac0c99250_@@QEBA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetBinary(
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
  __int64 v14; // rsi
  const BYTE *v15; // r14
  const WCHAR *v16; // rax
  int v17; // eax
  unsigned int v18; // edi
  char *v19; // [rsp+50h] [rbp-C8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-C0h] BYREF
  _DWORD v21[2]; // [rsp+60h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-B0h] BYREF
  _QWORD v23[5]; // [rsp+70h] [rbp-A8h] BYREF
  char v24; // [rsp+98h] [rbp-80h]
  HKEY v25; // [rsp+A0h] [rbp-78h] BYREF
  LPCWSTR lpSubKey[5]; // [rsp+A8h] [rbp-70h] BYREF
  _OWORD v27[2]; // [rsp+D0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  try
  {
    hKey = HKEY_LOCAL_MACHINE;
    LODWORD(v19) = 0;
    phkResult = 0LL;
    v23[0] = &hKey;
    v23[1] = a2;
    v23[2] = a3;
    v23[3] = a4;
    v23[4] = &v19;
    v24 = 1;
    v27[0] = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, (__int64)v27);
    v8 = hKey;
    if ( *(_QWORD *)(a2 + 8) )
    {
      if ( phkResult )
      {
        v25 = phkResult;
        LOBYTE(v21[0]) = 0;
        v21[1] = GetLastError();
        *(_QWORD *)&v27[0] = RegCloseKey;
        wistd::invoke<long (*)(HKEY__ *),HKEY__ * &>((__int64 (__fastcall **)(_QWORD))v27, &v25);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v21);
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
      LODWORD(v19) = v11;
      if ( (v11 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5AB,
          (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v11);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
        v24 = 0;
        _lambda_d749d69f2bac1649572c57fac0c99250_::operator()(v23);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
        return v11;
      }
      v8 = phkResult;
    }
    else if ( !hKey )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B1,
        (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x80070057LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v24 = 0;
      _lambda_d749d69f2bac1649572c57fac0c99250_::operator()(v23);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
      return 2147942487LL;
    }
    v14 = *a4;
    v15 = (const BYTE *)a4[1];
    v16 = (const WCHAR *)std::wstring::wstring(v27, a3);
    if ( *((_QWORD *)v16 + 3) >= 8uLL )
      v16 = *(const WCHAR **)v16;
    v17 = RegSetValueExW(v8, v16, 0, 3u, v15, v14);
    if ( v17 > 0 )
      v17 = (unsigned __int16)v17 | 0x80070000;
    LODWORD(v19) = v17;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    v18 = (unsigned int)v19;
    if ( (int)v19 >= 0 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v24 = 0;
      _lambda_d749d69f2bac1649572c57fac0c99250_::operator()(v23);
      if ( phkResult )
        RegCloseKey(phkResult);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B6,
        (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)(unsigned int)v19);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v24 = 0;
      _lambda_d749d69f2bac1649572c57fac0c99250_::operator()(v23);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
      result = v18;
    }
  }
  catch ( ... )
  {
    v21[0] = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0x5BA,
               (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
               v12);
    if ( v24 )
    {
      v24 = 0;
      _lambda_d749d69f2bac1649572c57fac0c99250_::operator()(v23);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    return v21[0];
  }
  return result;
}
