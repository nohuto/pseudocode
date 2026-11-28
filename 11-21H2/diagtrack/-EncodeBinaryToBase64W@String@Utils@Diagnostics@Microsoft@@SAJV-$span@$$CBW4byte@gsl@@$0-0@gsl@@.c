/*
 * XREFs of ?EncodeBinaryToBase64W@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801939A4
 * Callers:
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180194B54 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007F000 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64W(__int64 a1, _QWORD *a2)
{
  _WORD *v3; // rax
  DWORD v5; // edi
  const BYTE *v6; // rsi
  const char *v7; // r9
  WCHAR *v8; // r9
  const char *v9; // r9
  unsigned int LastError; // ebx
  DWORD pcchString; // [rsp+30h] [rbp-48h] BYREF
  LPWSTR pszString[4]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = a2;
  if ( a2[3] >= 8uLL )
    v3 = (_WORD *)*a2;
  a2[2] = 0LL;
  *v3 = 0;
  if ( !*(_QWORD *)a1 )
    return 0LL;
  pcchString = 0;
  v5 = *(_DWORD *)a1;
  v6 = *(const BYTE **)(a1 + 8);
  if ( !CryptBinaryToStringW(v6, *(_DWORD *)a1, 0x40000001u, 0LL, &pcchString) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x661,
             (__int64)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
             v7);
  std::wstring::wstring((__int64)pszString, pcchString + 1, 0);
  v8 = (WCHAR *)pszString;
  if ( pszString[3] >= (LPWSTR)8 )
    v8 = pszString[0];
  if ( CryptBinaryToStringW(v6, v5, 0x40000001u, v8, &pcchString) )
  {
    std::wstring::resize(pszString, pcchString);
    std::wstring::operator=((__int64)a2, (__int64)pszString);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszString);
    return 0LL;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x66A,
                  (__int64)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
                  v9);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszString);
    return LastError;
  }
}
