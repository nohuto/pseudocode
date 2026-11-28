/*
 * XREFs of ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x180133960
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180124270 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x18002C4E4 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180038078 (-lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180088700 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18008CF80 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x18008DCBC (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::FinalizeBufferSyncedPartAFields(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  const char *v9; // r9
  __m128i v10; // xmm6
  void (__fastcall *v11)(__int64, __int64, __int64, __int64, _QWORD *); // rsi
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  __m128i v18; // [rsp+38h] [rbp-51h] BYREF
  __m128i v19; // [rsp+48h] [rbp-41h] BYREF
  __int128 v20; // [rsp+58h] [rbp-31h] BYREF
  _OWORD v21[2]; // [rsp+68h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v18.m128i_i64[0] = (__int64)L"a";
  v18.m128i_i64[1] = 1LL;
  v19.m128i_i64[0] = a1 + 16;
  v19.m128i_i32[2] = 0;
  v21[0] = v19;
  JsonBuilder::find<>(a1 + 16, &v19, (__int64)v21, &v18);
  if ( !v19.m128i_i32[2] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x64,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v9);
  v18.m128i_i64[0] = (__int64)L"ext";
  v18.m128i_i64[1] = 3LL;
  v21[0] = v18;
  v18 = v19;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)&v19, (__int64)&v18, v21);
  v18.m128i_i64[0] = (__int64)L"utc";
  v18.m128i_i64[1] = 3LL;
  v21[0] = v18;
  v10 = v19;
  v18 = v19;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)&v19, (__int64)&v18, v21);
  v18.m128i_i64[0] = (__int64)L"app";
  v18.m128i_i64[1] = 3LL;
  v21[0] = v18;
  v18 = v10;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)&v20, (__int64)&v18, v21);
  std::unique_lock<std::recursive_mutex>::lock(a4);
  v21[0] = v19;
  Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(a1, a2, (__int64)v21, a5);
  v11 = *(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD *))(*(_QWORD *)a3 + 104LL);
  v12 = a1 + 368;
  if ( *(_QWORD *)(a1 + 392) >= 8uLL )
    v12 = *(_QWORD *)(a1 + 368);
  v13 = *(_QWORD *)(a1 + 384);
  v18.m128i_i64[0] = v12;
  v18.m128i_i64[1] = v13;
  v14 = std::wstring::wstring(v21, &v18);
  LOBYTE(v15) = *(_BYTE *)(a1 + 287);
  LOBYTE(v16) = *(_BYTE *)(a1 + 285);
  LOBYTE(v17) = *(_BYTE *)(a1 + 290);
  v11(a3, v17, v16, v15, v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  v21[0] = v10;
  Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(a1, a3, (__int64)v21, &v20);
}
