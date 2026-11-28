/*
 * XREFs of ??R_lambda_9b30ff4677ce4ba7fa630a5a2c4b0dc8_@@QEBA@AEBVAutoFindFile@@@Z @ 0x1802399A4
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_9b30ff4677ce4ba7fa630a5a2c4b0dc8_@@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x18023C680 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_9b30ff4677ce4ba7fa630a5a2c4b0dc8_@@_NAEBVAutoFindFile@@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180083408 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017B1D0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall _lambda_9b30ff4677ce4ba7fa630a5a2c4b0dc8_::operator()(__int64 a1, __int64 a2)
{
  _OWORD *FullFilePath; // rax
  const char *v4; // r9
  _OWORD *v5; // rax
  const char *v6; // r9
  _OWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v8);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(_OWORD **)FullFilePath;
  if ( !SetFileAttributesW((LPCWSTR)FullFilePath, 0x80u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xDD,
      (__int64)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
      v4);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  v5 = AutoFindFile::getFullFilePath(a2, v8);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(_OWORD **)v5;
  if ( !DeleteFileW((LPCWSTR)v5) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xDE,
      (__int64)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
      v6);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  return 1;
}
