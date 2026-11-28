/*
 * XREFs of ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180324440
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
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800BA288 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800BAF58 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800C322C (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800C33F0 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18013B86C (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013C318 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180152970 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _lambda_d3f78b700b0053e7e353af993f7ee8da_::operator() @ 0x1803203FC (_lambda_d3f78b700b0053e7e353af993f7ee8da_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute(
        __int64 a1,
        struct _GUID *a2,
        __int64 a3,
        char *a4)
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
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  struct _GUID *OwnerScenarioId; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  int TraceSnapEvent; // eax
  __int64 v35; // rdx
  __int64 v36; // r8
  const char *v37; // r9
  struct Microsoft::Diagnostics::TraceManager *v38; // r12
  __int64 v39; // rbx
  __m128i v40; // xmm6
  const struct _GUID *Id; // rax
  int v42; // eax
  unsigned int v43; // ebx
  __int64 v44; // rdx
  __int64 v45; // r8
  const char *v46; // r9
  __int64 v47; // r8
  const char *v48; // r9
  _QWORD *v49; // rdx
  __m128i v50; // [rsp+40h] [rbp-1E8h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+50h] [rbp-1D8h] BYREF
  _BYTE v52[4]; // [rsp+60h] [rbp-1C8h] BYREF
  int v53; // [rsp+64h] [rbp-1C4h]
  char v54; // [rsp+68h] [rbp-1C0h]
  _QWORD v55[2]; // [rsp+70h] [rbp-1B8h] BYREF
  char v56; // [rsp+80h] [rbp-1A8h]
  std::_Mutex_base *v57[2]; // [rsp+88h] [rbp-1A0h] BYREF
  _BYTE v58[72]; // [rsp+98h] [rbp-190h] BYREF
  _BYTE v59[72]; // [rsp+E0h] [rbp-148h] BYREF
  __int128 Src; // [rsp+128h] [rbp-100h] BYREF
  __m128i si128; // [rsp+138h] [rbp-F0h]
  int v62; // [rsp+148h] [rbp-E0h]
  __int64 v63; // [rsp+150h] [rbp-D8h]
  struct _GUID v64; // [rsp+160h] [rbp-C8h] BYREF
  _OWORD v65[2]; // [rsp+170h] [rbp-B8h] BYREF
  _QWORD v66[7]; // [rsp+190h] [rbp-98h] BYREF
  _QWORD *v67; // [rsp+1C8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   (__int64)a2,
                   a3,
                   a4);
  v57[0] = *((std::_Mutex_base **)TraceManager + 2);
  v57[1] = (struct Microsoft::Diagnostics::TraceManager *)((char *)TraceManager + 272);
  std::wstring::wstring(&Src, &LocaleName);
  v62 = 0x200000;
  v63 = 0LL;
  if ( *(_BYTE *)(a1 + 136) )
  {
    v50 = *(__m128i *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v50, v9, v10);
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"savedtrace_", v19, v20);
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v22 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_QWORD *)SystemTimeAsFileTime);
    Microsoft::Diagnostics::WideStringStream::operator<<(v22, L".etl", v23, v24);
  }
  else
  {
    if ( !*(_QWORD *)a2->Data4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x53,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)0x8007010BLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
      return 2147942667LL;
    }
    v50 = *(__m128i *)a2;
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v50, v9, v10);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\\", v13, v14);
    v50 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v50, v16, v17);
  }
  v55[0] = a3;
  v55[1] = v57;
  v56 = 1;
  v25 = a1 + 128;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v57, (const unsigned __int64 *)(a1 + 128)) )
  {
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                        (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v57,
                        &v64);
    v30 = *(_QWORD *)(a1 + 152) - *(_QWORD *)&OwnerScenarioId->Data1;
    if ( !v30 )
      v30 = *(_QWORD *)(a1 + 160) - *(_QWORD *)OwnerScenarioId->Data4;
    if ( v30 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)0x87C52008LL);
      v56 = 0;
      lambda_d3f78b700b0053e7e353af993f7ee8da_::operator()(v55, v31, v32, v33);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
      return 2277842952LL;
    }
    else
    {
      TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent((Microsoft::Diagnostics::ScenarioInst *)a4);
      if ( TraceSnapEvent < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6E,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)TraceSnapEvent);
      v65[0] = Src;
      v65[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(Src) = 0;
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)v65, 1, 0LL);
      v54 = 0;
      v52[0] = *(_BYTE *)(a1 + 137);
      v52[1] = *(_BYTE *)(a1 + 138);
      v52[2] = *(_BYTE *)(a1 + 139);
      v53 = *(_DWORD *)(a1 + 168);
      v52[3] = 1;
      v38 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v35,
              v36,
              v37);
      v39 = *(_QWORD *)(a1 + 144);
      v40 = *(__m128i *)std::wstring::operator std::wstring_view(v65, &v64);
      Id = Microsoft::Diagnostics::ScenarioInst::GetId((Microsoft::Diagnostics::ScenarioInst *)a4);
      v50 = v40;
      v42 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
              (__int64)v38,
              0,
              (__int64)Id,
              (__int64)(a4 + 12),
              v25,
              (__int128 *)v50.m128i_i8,
              v39,
              (__int64)v52);
      v43 = v42;
      if ( v42 >= 0 )
      {
        v58[64] = 0;
        v59[64] = 0;
        v66[0] = off_18037A6C0;
        v66[1] = a3;
        v67 = v66;
        SystemTimeAsFileTime[0] = (_FILETIME)L"*";
        SystemTimeAsFileTime[1] = (_FILETIME)1LL;
        v50.m128i_i64[0] = (__int64)L"*";
        v50.m128i_i64[1] = 1LL;
        v64 = *a2;
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
          (__m128i *)&v64,
          (__int128 *)v50.m128i_i8,
          (__int128 *)SystemTimeAsFileTime,
          (__int64)v66,
          (__int64)v59,
          (__int64)v58);
        if ( v67 )
        {
          v49 = v66;
          LOBYTE(v49) = v67 != v66;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v67 + 32LL))(v67, v49);
        }
        v56 = 0;
        Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)(a3 + 168),
          L"Snapped alternative trace\r\n",
          v47,
          v48);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)v42);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
        v56 = 0;
        lambda_d3f78b700b0053e7e353af993f7ee8da_::operator()(v55, v44, v45, v46);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
        return v43;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
      (const char *)0x87C5100DLL);
    v56 = 0;
    lambda_d3f78b700b0053e7e353af993f7ee8da_::operator()(v55, v26, v27, v28);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    return 2277838861LL;
  }
}
