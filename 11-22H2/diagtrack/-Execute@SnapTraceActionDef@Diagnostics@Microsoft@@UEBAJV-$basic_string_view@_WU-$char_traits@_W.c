/*
 * XREFs of ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180322350
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800B7648 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800BF8DC (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800BFAA0 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18013BF9C (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180153020 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x1802685F8 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     _lambda_d3f78b700b0053e7e353af993f7ee8da_::operator() @ 0x1803220DC (_lambda_d3f78b700b0053e7e353af993f7ee8da_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::Execute(__int64 a1, __m128i *a2, __int64 a3, char *a4)
{
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int16 *appended; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // r14
  __int16 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // r14
  int TraceSnapEvent; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  struct Microsoft::Diagnostics::TraceManager *v30; // r12
  __int64 v31; // rbx
  __m128i v32; // xmm6
  const struct _GUID *Id; // rax
  int v34; // eax
  unsigned int v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // rdx
  __int64 v40; // r8
  const char *v41; // r9
  _QWORD *v42; // rdx
  struct Microsoft::Diagnostics::TraceManager *v43; // rax
  __int64 v44; // r8
  const char *v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r8
  const char *v48; // r9
  __m128i v49; // [rsp+40h] [rbp-1E8h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+50h] [rbp-1D8h] BYREF
  _BYTE v51[4]; // [rsp+60h] [rbp-1C8h] BYREF
  int v52; // [rsp+64h] [rbp-1C4h]
  char v53; // [rsp+68h] [rbp-1C0h]
  _QWORD v54[2]; // [rsp+70h] [rbp-1B8h] BYREF
  char v55; // [rsp+80h] [rbp-1A8h]
  std::_Mutex_base *v56[3]; // [rsp+88h] [rbp-1A0h] BYREF
  __m128i v57; // [rsp+A0h] [rbp-188h] BYREF
  _BYTE v58[72]; // [rsp+B0h] [rbp-178h] BYREF
  _BYTE v59[72]; // [rsp+F8h] [rbp-130h] BYREF
  __int128 Src; // [rsp+140h] [rbp-E8h] BYREF
  __m128i si128; // [rsp+150h] [rbp-D8h]
  int v62; // [rsp+160h] [rbp-C8h]
  __int64 v63; // [rsp+168h] [rbp-C0h]
  _OWORD v64[2]; // [rsp+170h] [rbp-B8h] BYREF
  _QWORD v65[7]; // [rsp+190h] [rbp-98h] BYREF
  _QWORD *v66; // [rsp+1C8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   (__int64)a2,
                   a3,
                   a4);
  v56[0] = *((std::_Mutex_base **)TraceManager + 2);
  v56[1] = (struct Microsoft::Diagnostics::TraceManager *)((char *)TraceManager + 272);
  std::wstring::wstring(&Src, &LocaleName);
  v62 = 0x200000;
  v63 = 0LL;
  if ( *(_BYTE *)(a1 + 128) )
  {
    v49 = *(__m128i *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v49, v9, v10);
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"savedtrace_", v19, v20);
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v22 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_QWORD *)SystemTimeAsFileTime);
    Microsoft::Diagnostics::WideStringStream::operator<<(v22, L".etl", v23, v24);
  }
  else
  {
    if ( !a2->m128i_i64[1] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)0x8007010BLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
      return 2147942667LL;
    }
    v49 = *a2;
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v49, v9, v10);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\\", v13, v14);
    v49 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v49, v16, v17);
  }
  v54[0] = a3;
  v54[1] = v56;
  v55 = 1;
  v25 = a1 + 136;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v56, (const unsigned __int64 *)(a1 + 136)) )
  {
    TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent((Microsoft::Diagnostics::ScenarioInst *)a4);
    if ( TraceSnapEvent < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x65,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)TraceSnapEvent);
    v64[0] = Src;
    v64[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src) = 0;
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)v64, 1, 0LL);
    v53 = 0;
    v51[0] = *(_BYTE *)(a1 + 129);
    v51[1] = *(_BYTE *)(a1 + 130);
    v51[2] = *(_BYTE *)(a1 + 131);
    v52 = *(_DWORD *)(a1 + 152);
    v51[3] = 0;
    v30 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v27,
            v28,
            v29);
    v31 = *(_QWORD *)(a1 + 144);
    v32 = *(__m128i *)std::wstring::operator std::wstring_view(v64, &v57);
    Id = Microsoft::Diagnostics::ScenarioInst::GetId((Microsoft::Diagnostics::ScenarioInst *)a4);
    v49 = v32;
    v34 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
            (__int64)v30,
            0,
            (__int64)Id,
            (__int64)(a4 + 12),
            v25,
            (__int128 *)v49.m128i_i8,
            v31,
            (__int64)v51);
    v35 = v34;
    if ( v34 >= 0 )
    {
      v58[64] = 0;
      v59[64] = 0;
      v65[0] = off_18037C660;
      v65[1] = a3;
      v66 = v65;
      SystemTimeAsFileTime[0] = (_FILETIME)L"*";
      SystemTimeAsFileTime[1] = (_FILETIME)1LL;
      v49.m128i_i64[0] = (__int64)L"*";
      v49.m128i_i64[1] = 1LL;
      v57 = *a2;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
        &v57,
        (__int128 *)v49.m128i_i8,
        (__int128 *)SystemTimeAsFileTime,
        (__int64)v65,
        (__int64)v59,
        (__int64)v58);
      if ( v66 )
      {
        v42 = v65;
        LOBYTE(v42) = v66 != v65;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v66 + 32LL))(v66, v42);
      }
      v43 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v39,
              v40,
              v41);
      Microsoft::Diagnostics::TraceManager::OnTraceSnapped((__int64)v43, 0);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
      v55 = 0;
      Microsoft::Diagnostics::WideStringStream::operator<<(
        (__int16 *)(a3 + 168),
        L"Snapped alternative trace\r\n",
        v44,
        v45);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)v34);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
      v55 = 0;
      lambda_d3f78b700b0053e7e353af993f7ee8da_::operator()(v54, v36, v37, v38);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
      return v35;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)0x87C5100DLL);
    v55 = 0;
    lambda_d3f78b700b0053e7e353af993f7ee8da_::operator()(v54, v46, v47, v48);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    return 2277838861LL;
  }
}
