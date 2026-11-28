/*
 * XREFs of _lambda_d3f78b700b0053e7e353af993f7ee8da_::operator() @ 0x1803220DC
 * Callers:
 *     wil::details::lambda_call__lambda_d3f78b700b0053e7e353af993f7ee8da___::_lambda_call__lambda_d3f78b700b0053e7e353af993f7ee8da___ @ 0x1803220BC (wil--details--lambda_call__lambda_d3f78b700b0053e7e353af993f7ee8da___--_lambda_call__lambda_d3f7.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180322350 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180326120 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013CA48 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18026A2C8 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_d3f78b700b0053e7e353af993f7ee8da_::operator()(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::TraceSlotSafeWrapper *v4; // rsi
  __int16 *v5; // rdi
  struct _GUID *OwnerScenarioId; // rax
  _QWORD *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *appended; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rbx
  __int64 OwnerTraceProfileHash; // rax
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __m128i v18; // [rsp+20h] [rbp-68h] BYREF
  __int64 v19; // [rsp+30h] [rbp-58h] BYREF
  struct _GUID v20; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v21[4]; // [rsp+50h] [rbp-38h] BYREF

  v4 = (Microsoft::Diagnostics::TraceSlotSafeWrapper *)a1[1];
  v5 = Microsoft::Diagnostics::WideStringStream::operator<<(
         (__int16 *)(*a1 + 168LL),
         L"Cannot snap trace, requested trace is not running. Trace is owned by: ",
         a3,
         a4);
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(v4, &v20);
  v7 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v21, (__int64)OwnerScenarioId, 1u);
  v18 = *(__m128i *)std::wstring::operator std::wstring_view(v7, &v19);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v5, &v18, v8, v9);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" with hash: ", v11, v12);
  OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((struct _Mtx_internal_imp_t **)v4);
  v15 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, OwnerTraceProfileHash);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, L"\r\n", v16, v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
}
