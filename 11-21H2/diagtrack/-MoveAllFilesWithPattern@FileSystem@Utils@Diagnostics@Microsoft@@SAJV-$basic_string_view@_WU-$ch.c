/*
 * XREFs of ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1802592C8
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x18007AA44 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180258C70 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023520 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180025604 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?0V_lambda_737f67b6251b5a1ba03984790b5c4189_@@$0A@@?$function@$$A6A_NAEBVAutoFindFile@@@Z@std@@QEAA@V_lambda_737f67b6251b5a1ba03984790b5c4189_@@@Z @ 0x180258714 (--$-0V_lambda_737f67b6251b5a1ba03984790b5c4189_@@$0A@@-$function@$$A6A_NAEBVAutoFindFile@@@Z@std.c)
 *     ??0_lambda_737f67b6251b5a1ba03984790b5c4189_@@QEAA@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAJ0AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@@Z @ 0x1802587AC (--0_lambda_737f67b6251b5a1ba03984790b5c4189_@@QEAA@AEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(
        __m128i *a1,
        __m128i *a2,
        __int128 *a3)
{
  LPWSTR *v5; // rcx
  __int128 *v6; // rax
  LPWSTR *v7; // rax
  _BYTE *v8; // rdx
  unsigned int v9; // ebx
  _DWORD v11[4]; // [rsp+30h] [rbp-148h] BYREF
  __int128 v12; // [rsp+40h] [rbp-138h] BYREF
  __int128 v13[2]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v14[72]; // [rsp+70h] [rbp-108h] BYREF
  _QWORD v15[4]; // [rsp+B8h] [rbp-C0h] BYREF
  LPWSTR v16[4]; // [rsp+D8h] [rbp-A0h] BYREF
  LPWSTR v17[5]; // [rsp+F8h] [rbp-80h] BYREF
  _BYTE v18[56]; // [rsp+120h] [rbp-58h] BYREF
  _BYTE *v19; // [rsp+158h] [rbp-20h]

  std::wstring::wstring(v17, a1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v17, 1, 0LL);
  std::wstring::wstring(v16, a2);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v16, 1, 0LL);
  v5 = v16;
  if ( v16[3] >= (LPWSTR)8 )
    v5 = (LPWSTR *)v16[0];
  if ( *((_WORD *)v5 + (__int64)v16[2] - 1) != 92 )
    std::wstring::push_back(v16, 92);
  v11[0] = 0;
  v14[64] = 0;
  v6 = (__int128 *)_lambda_737f67b6251b5a1ba03984790b5c4189_::_lambda_737f67b6251b5a1ba03984790b5c4189_(
                     v15,
                     (__int64)v16,
                     (__int64)v11,
                     (__int64)v17,
                     (__int64)a3);
  v13[0] = *v6;
  v13[1] = v6[1];
  std::function<bool (AutoFindFile const &)>::function<bool (AutoFindFile const &)>((__int64)v18, v13);
  v7 = v17;
  if ( v17[3] >= (LPWSTR)8 )
    v7 = (LPWSTR *)v17[0];
  *(_QWORD *)&v12 = v7;
  *((LPWSTR *)&v12 + 1) = v17[2];
  v13[0] = *a3;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v12, v13, (__int64)v18, (__int64)v14);
  if ( v19 )
  {
    v8 = v18;
    LOBYTE(v8) = v19 != v18;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v19 + 32LL))(v19, v8);
  }
  v9 = v11[0];
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  return v9;
}
