/*
 * XREFs of ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1801B99E4
 * Callers:
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180138D08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DE3D8 (-DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUControlGroup@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x1801DF138 (-InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUCont.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x18002538C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007F000 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x180081434 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180081434.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??R?$_Func_class@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18015C320 (--R-$_Func_class@_NV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@std@@QEBA_NV-$basic_stri.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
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
  LPWSTR *v15; // rax
  _QWORD *v16; // rax
  void *v17; // rax
  _QWORD *v18; // rax
  DWORD i; // esi
  __int64 v20; // rdx
  __int64 v21; // rdx
  DWORD cchName; // [rsp+60h] [rbp-108h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+64h] [rbp-104h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-100h] BYREF
  __int64 v25; // [rsp+70h] [rbp-F8h]
  __int128 v26; // [rsp+80h] [rbp-E8h]
  __int128 v27; // [rsp+90h] [rbp-D8h]
  __int128 v28; // [rsp+A0h] [rbp-C8h]
  LPWSTR lpName[3]; // [rsp+B0h] [rbp-B8h] BYREF
  unsigned __int64 v30; // [rsp+C8h] [rbp-A0h]
  _QWORD v31[4]; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE v32[32]; // [rsp+F0h] [rbp-78h] BYREF
  _QWORD v33[4]; // [rsp+110h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v25 = a2;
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
      std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0);
      for ( i = 0; i < cSubKeys; ++i )
      {
        cchName = cbMaxSubKeyLen + 1;
        std::wstring::resize(lpName, cbMaxSubKeyLen + 1);
        v10 = (WCHAR *)lpName;
        if ( v30 >= 8 )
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
            (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
            (const char *)v12);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpName);
          std::_Func_class<void,>::_Tidy(a2, v13);
          result = v12;
          goto LABEL_25;
        }
        std::wstring::resize(lpName, cchName);
        if ( a3->m128i_i64[1] )
        {
          v16 = std::wstring::wstring(v33, a3);
          v17 = (void *)std::operator+<wchar_t>((__int64)v32, (__int64)v16, 0x5Cu);
          std::operator+<wchar_t>((__int64)v31, v17, lpName);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
          v18 = v31;
          if ( v31[3] >= 8uLL )
            v18 = (_QWORD *)v31[0];
          *(_QWORD *)&v28 = v18;
          *((_QWORD *)&v28 + 1) = v31[2];
          v26 = v28;
          std::_Func_class<bool,std::wstring_view>::operator()(a2);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
        }
        else
        {
          v15 = lpName;
          if ( v30 >= 8 )
            v15 = (LPWSTR *)lpName[0];
          *(_QWORD *)&v27 = v15;
          *((LPWSTR *)&v27 + 1) = lpName[2];
          v26 = v27;
          std::_Func_class<bool,std::wstring_view>::operator()(a2);
        }
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpName);
      std::_Func_class<void,>::_Tidy(a2, v20);
      result = 0LL;
    }
    catch ( ... )
    {
      cchName = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x7A3,
                  (__int64)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
                  v14);
      std::_Func_class<void,>::_Tidy(v25, v21);
      result = cchName;
    }
LABEL_25:
    ;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77D,
      (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v7);
    std::_Func_class<void,>::_Tidy(a2, v8);
    return v7;
  }
  return result;
}
