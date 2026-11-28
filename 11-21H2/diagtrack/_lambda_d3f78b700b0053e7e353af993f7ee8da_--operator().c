/*
 * XREFs of _lambda_d3f78b700b0053e7e353af993f7ee8da_::operator() @ 0x1802E51F0
 * Callers:
 *     wil::details::lambda_call__lambda_d3f78b700b0053e7e353af993f7ee8da___::_lambda_call__lambda_d3f78b700b0053e7e353af993f7ee8da___ @ 0x1802E51D0 (wil--details--lambda_call__lambda_d3f78b700b0053e7e353af993f7ee8da___--_lambda_call__lambda_d3f7.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E5460 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E9330 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801129F0 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180254F00 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_d3f78b700b0053e7e353af993f7ee8da_::operator()(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::TraceSlotSafeWrapper *v4; // rdi
  __int16 *v5; // rsi
  struct _GUID *OwnerScenarioId; // rax
  __int64 *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rcx
  __int16 *appended; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // rbx
  __int64 OwnerTraceProfileHash; // rax
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __m128i v19; // [rsp+20h] [rbp-58h] BYREF
  struct _GUID v20; // [rsp+30h] [rbp-48h] BYREF
  __int64 v21[4]; // [rsp+40h] [rbp-38h] BYREF

  v4 = (Microsoft::Diagnostics::TraceSlotSafeWrapper *)a1[1];
  v5 = Microsoft::Diagnostics::WideStringStream::operator<<(
         (__int16 *)(*a1 + 168LL),
         L"Cannot snap trace, requested trace is not running. Trace is owned by: ",
         a3,
         a4);
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(v4, &v20);
  v7 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v21, (__int64)OwnerScenarioId, 1u);
  v10 = v7[2];
  if ( (unsigned __int64)v7[3] >= 8 )
    v7 = (__int64 *)*v7;
  v19.m128i_i64[0] = (__int64)v7;
  v19.m128i_i64[1] = v10;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v5, &v19, v8, v9);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" with hash: ", v12, v13);
  OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((struct _Mtx_internal_imp_t **)v4);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, OwnerTraceProfileHash);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"\r\n", v17, v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
}
