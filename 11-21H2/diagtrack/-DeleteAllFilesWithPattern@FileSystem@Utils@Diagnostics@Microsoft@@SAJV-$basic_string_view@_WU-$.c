/*
 * XREFs of ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18022EDCC
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180133900 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014AA38 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     _lambda_00300dff7ee1d3f978658cf365894f33_::operator() @ 0x18022E790 (_lambda_00300dff7ee1d3f978658cf365894f33_--operator().c)
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18025E340 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x18025E608 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025F6A0 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023520 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?0V_lambda_ae9816df7adaedf0267aa136cb80b3d4_@@$0A@@?$function@$$A6A_NAEBVAutoFindFile@@@Z@std@@QEAA@V_lambda_ae9816df7adaedf0267aa136cb80b3d4_@@@Z @ 0x18022C628 (--$-0V_lambda_ae9816df7adaedf0267aa136cb80b3d4_@@$0A@@-$function@$$A6A_NAEBVAutoFindFile@@@Z@std.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(__m128i *a1, __int128 *a2)
{
  char v3; // dl
  LPWSTR *v4; // rax
  _QWORD *v5; // rdx
  wil *v6; // rcx
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v9; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v10[72]; // [rsp+40h] [rbp-C8h] BYREF
  LPWSTR v11[5]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v12[7]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD *v13; // [rsp+E8h] [rbp-20h]

  std::wstring::wstring(v11, a1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v11, 1, 0LL);
  std::function<bool (AutoFindFile const &)>::function<bool (AutoFindFile const &)>(v12);
  v10[64] = v3;
  v4 = v11;
  if ( v11[3] >= (LPWSTR)8 )
    v4 = (LPWSTR *)v11[0];
  try
  {
    *(_QWORD *)&v8 = v4;
    *((LPWSTR *)&v8 + 1) = v11[2];
    v9 = *a2;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v8, &v9, (__int64)v12, (__int64)v10);
    if ( v13 )
    {
      v5 = v12;
      LOBYTE(v5) = v13 != v12;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v13 + 32LL))(v13, v5);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v8) = wil::ResultFromCaughtException(v6);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
    return (unsigned int)v8;
  }
  return result;
}
