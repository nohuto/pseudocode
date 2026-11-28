/*
 * XREFs of ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180239BCC
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180131A80 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014DC40 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     _lambda_6230d3cb42f88453a0cc0264eac1a7b5_::operator() @ 0x1802396E4 (_lambda_6230d3cb42f88453a0cc0264eac1a7b5_--operator().c)
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180271C20 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180271EE8 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180272F60 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18029ED74 (-DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800835D0 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$?0V_lambda_9b30ff4677ce4ba7fa630a5a2c4b0dc8_@@$0A@@?$function@$$A6A_NAEBVAutoFindFile@@@Z@std@@QEAA@V_lambda_9b30ff4677ce4ba7fa630a5a2c4b0dc8_@@@Z @ 0x1802374E8 (--$-0V_lambda_9b30ff4677ce4ba7fa630a5a2c4b0dc8_@@$0A@@-$function@$$A6A_NAEBVAutoFindFile@@@Z@std.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(__m128i *a1, __int128 *a2)
{
  char v3; // dl
  __int128 *v4; // rax
  _QWORD *v5; // rdx
  wil *v6; // rcx
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v9; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v11[72]; // [rsp+50h] [rbp-C8h] BYREF
  LPWSTR v12[5]; // [rsp+98h] [rbp-80h] BYREF
  _QWORD v13[7]; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD *v14; // [rsp+F8h] [rbp-20h]

  std::wstring::wstring(v12, a1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v12, 1, 0LL);
  std::function<bool (AutoFindFile const &)>::function<bool (AutoFindFile const &)>(v13);
  v11[64] = v3;
  v8 = *a2;
  v4 = (__int128 *)std::wstring::operator std::wstring_view(v12, &v10);
  try
  {
    v9 = *v4;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v9, &v8, (__int64)v13, (__int64)v11);
    if ( v14 )
    {
      v5 = v13;
      LOBYTE(v5) = v14 != v13;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v14 + 32LL))(v14, v5);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v8) = wil::ResultFromCaughtException(v6);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
    return (unsigned int)v8;
  }
  return result;
}
