/*
 * XREFs of ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18026CDB8
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180070C94 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026C7C4 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800835D0 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x1800D6430 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$?0V_lambda_e760f5440ade66e30b9c3152e03e536d_@@$0A@@?$function@$$A6A_NAEBVAutoFindFile@@@Z@std@@QEAA@V_lambda_e760f5440ade66e30b9c3152e03e536d_@@@Z @ 0x18026C268 (--$-0V_lambda_e760f5440ade66e30b9c3152e03e536d_@@$0A@@-$function@$$A6A_NAEBVAutoFindFile@@@Z@std.c)
 *     ??0_lambda_e760f5440ade66e30b9c3152e03e536d_@@QEAA@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAJ0AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@@Z @ 0x18026C30C (--0_lambda_e760f5440ade66e30b9c3152e03e536d_@@QEAA@AEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(
        __m128i *a1,
        __m128i *a2,
        __int128 *a3)
{
  LPWSTR *v5; // rcx
  __int128 *v6; // rax
  _BYTE *v7; // rdx
  unsigned int v8; // ebx
  _DWORD v10[4]; // [rsp+30h] [rbp-158h] BYREF
  __int128 v11; // [rsp+40h] [rbp-148h] BYREF
  __int128 v12[2]; // [rsp+50h] [rbp-138h] BYREF
  __int64 v13; // [rsp+70h] [rbp-118h] BYREF
  _BYTE v14[72]; // [rsp+80h] [rbp-108h] BYREF
  _QWORD v15[4]; // [rsp+C8h] [rbp-C0h] BYREF
  LPWSTR v16[4]; // [rsp+E8h] [rbp-A0h] BYREF
  LPWSTR v17[5]; // [rsp+108h] [rbp-80h] BYREF
  _BYTE v18[56]; // [rsp+130h] [rbp-58h] BYREF
  _BYTE *v19; // [rsp+168h] [rbp-20h]

  std::wstring::wstring(v17, a1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v17, 1, 0LL);
  std::wstring::wstring(v16, a2);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v16, 1, 0LL);
  v5 = v16;
  if ( v16[3] >= (LPWSTR)8 )
    v5 = (LPWSTR *)v16[0];
  if ( *((_WORD *)v5 + (__int64)v16[2] - 1) != 92 )
    std::wstring::push_back(v16, 92);
  v10[0] = 0;
  v14[64] = 0;
  v6 = (__int128 *)_lambda_e760f5440ade66e30b9c3152e03e536d_::_lambda_e760f5440ade66e30b9c3152e03e536d_(
                     v15,
                     (__int64)v16,
                     (__int64)v10,
                     (__int64)v17,
                     (__int64)a3);
  v12[0] = *v6;
  v12[1] = v6[1];
  std::function<bool (AutoFindFile const &)>::function<bool (AutoFindFile const &)>((__int64)v18, v12);
  v11 = *a3;
  v12[0] = *(_OWORD *)std::wstring::operator std::wstring_view(v17, &v13);
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v12, &v11, (__int64)v18, (__int64)v14);
  if ( v19 )
  {
    v7 = v18;
    LOBYTE(v7) = v19 != v18;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v19 + 32LL))(v19, v7);
  }
  v8 = v10[0];
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  return v8;
}
