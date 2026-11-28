/*
 * XREFs of std::_Func_impl_no_alloc__lambda_35e4d34596be095846ae368cbb9f2089__bool_AutoFindFile_const_&_::_Do_call @ 0x18026D0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180083408 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801795B0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_35e4d34596be095846ae368cbb9f2089__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _QWORD *FullFilePath; // rax
  int v3; // eax
  int v5[4]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v7[2]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v7);
  *(_OWORD *)v5 = *(_OWORD *)std::wstring::operator std::wstring_view(FullFilePath, &v6);
  v3 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__m128i *)v5);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x33,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      (const char *)(unsigned int)v3);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  return 1;
}
