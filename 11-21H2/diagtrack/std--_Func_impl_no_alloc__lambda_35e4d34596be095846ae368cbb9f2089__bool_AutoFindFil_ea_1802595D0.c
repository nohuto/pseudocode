/*
 * XREFs of std::_Func_impl_no_alloc__lambda_35e4d34596be095846ae368cbb9f2089__bool_AutoFindFile_const_&_::_Do_call @ 0x1802595D0
 * Callers:
 *     <none>
 * Callees:
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180023238 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801891A0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_35e4d34596be095846ae368cbb9f2089__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _QWORD *FullFilePath; // rax
  __int64 v3; // rcx
  int v4; // eax
  int v6[4]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v7);
  v3 = FullFilePath[2];
  if ( FullFilePath[3] >= 8uLL )
    FullFilePath = (_QWORD *)*FullFilePath;
  *(_QWORD *)v6 = FullFilePath;
  *(_QWORD *)&v6[2] = v3;
  v4 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__m128i *)v6);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x33,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  return 1;
}
