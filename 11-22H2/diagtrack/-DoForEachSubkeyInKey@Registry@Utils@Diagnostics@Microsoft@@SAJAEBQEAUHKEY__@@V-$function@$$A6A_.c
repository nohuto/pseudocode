/*
 * XREFs of ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1801BEF64
 * Callers:
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1801464DC (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801EA628 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EAFD8 (-DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUControlGroup@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x1801EBF14 (-InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUCont.c)
 *     ?LoadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18028DF40 (-LoadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180020D50 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x1800412C4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800412C4.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180084200 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18009768C (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x1800D5EF8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800D5EF8.c)
 *     ??R?$_Func_class@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801118E4 (--R-$_Func_class@_NV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@std@@QEBA_NV-$basic_stri.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(HKEY *a1, __int64 a2, __m128i *a3)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  WCHAR *v10; // r8
  LSTATUS v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  const char *v14; // r9
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  DWORD i; // esi
  __int64 v18; // rdx
  __int64 v19; // rdx
  DWORD cchName; // [rsp+60h] [rbp-108h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+64h] [rbp-104h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-100h] BYREF
  __int64 v23; // [rsp+70h] [rbp-F8h]
  __int128 v24; // [rsp+80h] [rbp-E8h]
  __int64 v25; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-C8h] BYREF
  LPWSTR lpName[4]; // [rsp+B0h] [rbp-B8h] BYREF
  _QWORD v28[4]; // [rsp+D0h] [rbp-98h] BYREF
  _QWORD v29[4]; // [rsp+F0h] [rbp-78h] BYREF
  _QWORD v30[4]; // [rsp+110h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v23 = a2;
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v6 = RegQueryInfoKeyW(*a1, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( (v7 & 0x80000000) == 0 )
  {
    try
    {
      std::wstring::wstring(lpName, cbMaxSubKeyLen + 1, 0);
      for ( i = 0; i < cSubKeys; ++i )
      {
        cchName = cbMaxSubKeyLen + 1;
        std::wstring::resize(lpName, cbMaxSubKeyLen + 1);
        v10 = (WCHAR *)lpName;
        if ( lpName[3] >= (LPWSTR)8 )
          v10 = lpName[0];
        v11 = RegEnumKeyExW(*a1, i, v10, &cchName, 0LL, 0LL, 0LL, 0LL);
        v12 = v11;
        if ( v11 > 0 )
          v12 = (unsigned __int16)v11 | 0x80070000;
        if ( (v12 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x790,
            (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            (const char *)v12);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpName);
          std::_Func_class<void,>::_Tidy(a2, v13);
          result = v12;
          goto LABEL_21;
        }
        std::wstring::resize(lpName, cchName);
        if ( a3->m128i_i64[1] )
        {
          v15 = std::wstring::wstring(v30, a3);
          v16 = std::operator+<wchar_t>(v29, (__int64)v15, 0x5Cu);
          std::operator+<wchar_t>(v28, v16, lpName);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
          v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, &v26);
          std::_Func_class<bool,std::wstring_view>::operator()(a2);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
        }
        else
        {
          v24 = *(_OWORD *)std::wstring::operator std::wstring_view(lpName, &v25);
          std::_Func_class<bool,std::wstring_view>::operator()(a2);
        }
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpName);
      std::_Func_class<void,>::_Tidy(a2, v18);
      result = 0LL;
    }
    catch ( ... )
    {
      cchName = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x7A3,
                  (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
                  v14);
      std::_Func_class<void,>::_Tidy(v23, v19);
      result = cchName;
    }
LABEL_21:
    ;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77D,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v7);
    std::_Func_class<void,>::_Tidy(a2, v8);
    return v7;
  }
  return result;
}
