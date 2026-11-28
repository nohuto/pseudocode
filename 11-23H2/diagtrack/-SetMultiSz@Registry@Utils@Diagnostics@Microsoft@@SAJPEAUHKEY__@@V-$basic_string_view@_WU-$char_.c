/*
 * XREFs of ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1801C705C
 * Callers:
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x1801C75F4 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vi_ea_1801C75F4.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18002041C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x1800D07FC (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FBFA8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011CA50 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x1801532F4 (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B7BEC (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_KAEBU_V.c)
 *     ??R_lambda_c101386c62333a60a8dae8f1cf640f5a_@@QEBA@XZ @ 0x1801BBEBC (--R_lambda_c101386c62333a60a8dae8f1cf640f5a_@@QEBA@XZ.c)
 *     ?StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z @ 0x1801C768C (-StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetMultiSz(HKEY a1, HKEY a2, __m128i *a3, _QWORD *a4)
{
  HKEY v6; // r14
  const char *v7; // r9
  __int64 result; // rax
  const WCHAR *v9; // rdx
  LSTATUS v10; // eax
  unsigned int v11; // edi
  _QWORD *v12; // rcx
  const BYTE *v13; // rdi
  BYTE *v14; // rsi
  unsigned __int64 v15; // rdx
  wchar_t *v16; // rax
  unsigned __int64 v17; // rdx
  _QWORD *v18; // r12
  _QWORD *v19; // r13
  const wchar_t *v20; // rax
  unsigned __int64 v21; // rdx
  wchar_t *v22; // r10
  int v23; // eax
  unsigned int v24; // r15d
  DWORD v25; // esi
  const WCHAR *v26; // rax
  int v27; // eax
  unsigned int v28; // edi
  REGSAM samDesired; // [rsp+28h] [rbp-130h]
  HKEY hKey; // [rsp+50h] [rbp-108h] BYREF
  char *v31; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-F8h] BYREF
  BYTE *lpData[2]; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v34; // [rsp+78h] [rbp-E0h]
  int v35; // [rsp+80h] [rbp-D8h] BYREF
  HKEY v36[6]; // [rsp+88h] [rbp-D0h] BYREF
  char v37; // [rsp+B8h] [rbp-A0h]
  __m128i *v38; // [rsp+C0h] [rbp-98h]
  wchar_t *v39[2]; // [rsp+D0h] [rbp-88h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  try
  {
    v38 = a3;
    v36[0] = a1;
    LODWORD(v31) = 0;
    hKey = 0LL;
    v35 = (__int64)(a4[1] - *a4) >> 5;
    v36[1] = (HKEY)v36;
    v36[2] = a2;
    v36[3] = (HKEY)a3;
    v36[4] = (HKEY)&v35;
    v36[5] = (HKEY)&v31;
    v37 = 1;
    *(_OWORD *)v39 = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, (__int64)v39);
    v6 = v36[0];
    if ( *((_QWORD *)a2 + 1) )
    {
      hKey = 0LL;
      v9 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v9 = lpSubKey[0];
      v10 = RegCreateKeyExW(v36[0], v9, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
      v11 = v10;
      if ( v10 > 0 )
        v11 = (unsigned __int16)v10 | 0x80070000;
      LODWORD(v31) = v11;
      if ( (v11 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22F,
          (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v11);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
        v37 = 0;
        _lambda_c101386c62333a60a8dae8f1cf640f5a_::operator()();
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v11;
      }
      v6 = hKey;
    }
    else if ( !v36[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x235,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x80070057LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v37 = 0;
      _lambda_c101386c62333a60a8dae8f1cf640f5a_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return 2147942487LL;
    }
    *(_OWORD *)lpData = 0LL;
    v34 = 0LL;
    v12 = (_QWORD *)*a4;
    if ( *a4 == a4[1] )
    {
      std::vector<wchar_t>::_Resize_reallocate<std::_Value_init_tag>((const void **)lpData, 2uLL);
      v13 = lpData[0];
      *(_DWORD *)lpData[0] = 0;
      v14 = lpData[1];
    }
    else
    {
      v15 = 1LL;
      do
      {
        v15 += v12[2] + 1LL;
        v12 += 4;
      }
      while ( v12 != (_QWORD *)a4[1] );
      if ( v15 )
        std::vector<wchar_t>::_Resize_reallocate<std::_Value_init_tag>((const void **)lpData, v15);
      v13 = lpData[0];
      v16 = (wchar_t *)lpData[0];
      v14 = lpData[1];
      v17 = (lpData[1] - lpData[0]) >> 1;
      v18 = (_QWORD *)*a4;
      v19 = (_QWORD *)a4[1];
      while ( 1 )
      {
        v32 = v17;
        v39[0] = v16;
        if ( v18 == v19 )
          break;
        v20 = (const wchar_t *)std::wstring::c_str(v18);
        v23 = StringCchCopyExW(v22, v21, v20, v39, &v32, samDesired);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x251,
            (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            (const char *)(unsigned int)v23);
          std::vector<wchar_t>::_Tidy((__int64)lpData);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
          v37 = 0;
          _lambda_c101386c62333a60a8dae8f1cf640f5a_::operator()();
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v24;
        }
        if ( !v32 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x253,
            (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            (const char *)0x80004005LL);
          std::vector<wchar_t>::_Tidy((__int64)lpData);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
          v37 = 0;
          _lambda_c101386c62333a60a8dae8f1cf640f5a_::operator()();
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return 2147500037LL;
        }
        v17 = v32 - 1;
        v16 = v39[0] + 1;
        v18 += 4;
      }
      if ( v17 != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x259,
          (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)0x80004005LL);
        std::vector<wchar_t>::_Tidy((__int64)lpData);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
        v37 = 0;
        _lambda_c101386c62333a60a8dae8f1cf640f5a_::operator()();
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return 2147500037LL;
      }
      *v16 = 0;
    }
    v25 = 2 * ((v14 - v13) >> 1);
    v26 = (const WCHAR *)std::wstring::wstring(v39, v38);
    if ( *((_QWORD *)v26 + 3) >= 8uLL )
      v26 = *(const WCHAR **)v26;
    v27 = RegSetValueExW(v6, v26, 0, 7u, v13, v25);
    if ( v27 > 0 )
      v27 = (unsigned __int16)v27 | 0x80070000;
    LODWORD(v31) = v27;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
    v28 = (unsigned int)v31;
    if ( (int)v31 >= 0 )
    {
      std::vector<wchar_t>::_Tidy((__int64)lpData);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v37 = 0;
      _lambda_c101386c62333a60a8dae8f1cf640f5a_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x263,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)(unsigned int)v31);
      std::vector<wchar_t>::_Tidy((__int64)lpData);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v37 = 0;
      _lambda_c101386c62333a60a8dae8f1cf640f5a_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = v28;
    }
  }
  catch ( ... )
  {
    LODWORD(v32) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x267,
                     (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
                     v7);
    if ( v37 )
    {
      v37 = 0;
      _lambda_c101386c62333a60a8dae8f1cf640f5a_::operator()();
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return (unsigned int)v32;
  }
  return result;
}
