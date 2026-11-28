/*
 * XREFs of ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E9330
 * Callers:
 *     <none>
 * Callees:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180018F68 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18001A344 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18001CE80 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023D10 (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800DD238 (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801129F0 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _lambda_d3f78b700b0053e7e353af993f7ee8da_::operator() @ 0x1802E51F0 (_lambda_d3f78b700b0053e7e353af993f7ee8da_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v25; // rdx
  __int64 v26; // r8
  const char *v27; // r9
  struct _GUID *OwnerScenarioId; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  const char *v32; // r9
  int TraceSnapEvent; // eax
  __int64 v34; // rdx
  __int64 v35; // r8
  const char *v36; // r9
  struct Microsoft::Diagnostics::TraceManager *v37; // r12
  __int128 *v38; // rdx
  const struct _GUID *Id; // rax
  int v40; // eax
  unsigned int v41; // ebx
  __int64 v42; // rdx
  __int64 v43; // r8
  const char *v44; // r9
  __int64 v45; // r8
  const char *v46; // r9
  _QWORD *v47; // rdx
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+40h] [rbp-1D8h] BYREF
  __m128i v49; // [rsp+50h] [rbp-1C8h] BYREF
  char v50; // [rsp+60h] [rbp-1B8h]
  char v51; // [rsp+61h] [rbp-1B7h]
  char v52; // [rsp+62h] [rbp-1B6h]
  char v53; // [rsp+63h] [rbp-1B5h]
  int v54; // [rsp+64h] [rbp-1B4h]
  char v55; // [rsp+68h] [rbp-1B0h]
  _QWORD v56[2]; // [rsp+70h] [rbp-1A8h] BYREF
  char v57; // [rsp+80h] [rbp-198h]
  std::_Mutex_base *v58[2]; // [rsp+88h] [rbp-190h] BYREF
  _BYTE v59[72]; // [rsp+98h] [rbp-180h] BYREF
  _BYTE v60[72]; // [rsp+E0h] [rbp-138h] BYREF
  __int128 Src; // [rsp+128h] [rbp-F0h] BYREF
  __int128 v62; // [rsp+138h] [rbp-E0h]
  int v63; // [rsp+148h] [rbp-D0h]
  __int64 v64; // [rsp+150h] [rbp-C8h]
  __int128 v65; // [rsp+158h] [rbp-C0h] BYREF
  __int128 v66; // [rsp+168h] [rbp-B0h]
  struct _GUID v67; // [rsp+180h] [rbp-98h] BYREF
  _QWORD v68[7]; // [rsp+190h] [rbp-88h] BYREF
  _QWORD *v69; // [rsp+1C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   (__int64)a2,
                   a3,
                   a4);
  v58[0] = *((std::_Mutex_base **)TraceManager + 2);
  v58[1] = (struct Microsoft::Diagnostics::TraceManager *)((char *)TraceManager + 272);
  std::wstring::wstring(&Src, &LocaleName);
  v63 = 0x200000;
  v64 = 0LL;
  if ( *(_BYTE *)(a1 + 136) )
  {
    v49 = *(__m128i *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v49, v9, v10);
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"savedtrace_", v19, v20);
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_QWORD *)SystemTimeAsFileTime);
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
    v49 = *(__m128i *)a2;
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v49, v9, v10);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\\", v13, v14);
    v49 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v49, v16, v17);
  }
  v56[0] = a3;
  v56[1] = v58;
  v57 = 1;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v58, (const unsigned __int64 *)(a1 + 128)) )
  {
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                        (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v58,
                        &v67);
    v29 = *(_QWORD *)(a1 + 152) - *(_QWORD *)&OwnerScenarioId->Data1;
    if ( !v29 )
      v29 = *(_QWORD *)(a1 + 160) - *(_QWORD *)OwnerScenarioId->Data4;
    if ( v29 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)0x87C52008LL);
      v57 = 0;
      lambda_d3f78b700b0053e7e353af993f7ee8da_::operator()(v56, v30, v31, v32);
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
      v65 = Src;
      v66 = v62;
      *(_QWORD *)&v62 = 0LL;
      *((_QWORD *)&v62 + 1) = 7LL;
      LOWORD(Src) = 0;
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)&v65, 1, 0LL);
      v55 = 0;
      v50 = *(_BYTE *)(a1 + 137);
      v51 = *(_BYTE *)(a1 + 138);
      v52 = *(_BYTE *)(a1 + 139);
      v54 = *(_DWORD *)(a1 + 168);
      v53 = 1;
      v37 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v34,
              v35,
              v36);
      v38 = &v65;
      if ( *((_QWORD *)&v66 + 1) >= 8uLL )
        v38 = (__int128 *)v65;
      SystemTimeAsFileTime[0] = (_FILETIME)v38;
      SystemTimeAsFileTime[1] = (_FILETIME)v66;
      Id = Microsoft::Diagnostics::ScenarioInst::GetId((Microsoft::Diagnostics::ScenarioInst *)a4);
      v49 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
      v40 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
              (__int64)v37,
              0,
              (__int64)Id,
              (__int64)(a4 + 12),
              a1 + 128,
              (__int128 *)v49.m128i_i8);
      v41 = v40;
      if ( v40 >= 0 )
      {
        v59[64] = 0;
        v60[64] = 0;
        v68[0] = off_18033D148;
        v68[1] = a3;
        v69 = v68;
        SystemTimeAsFileTime[0] = (_FILETIME)L"*";
        SystemTimeAsFileTime[1] = (_FILETIME)1LL;
        v49.m128i_i64[0] = (__int64)L"*";
        v49.m128i_i64[1] = 1LL;
        v67 = *a2;
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
          (__int128 *)&v67,
          (__int128 *)v49.m128i_i8,
          (__int128 *)SystemTimeAsFileTime,
          (__int64)v68,
          (__int64)v60,
          (__int64)v59);
        if ( v69 )
        {
          v47 = v68;
          LOBYTE(v47) = v69 != v68;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v69 + 32LL))(v69, v47);
        }
        v57 = 0;
        Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)(a3 + 168),
          L"Snapped alternative trace\r\n",
          v45,
          v46);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v65);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)v40);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v65);
        v57 = 0;
        lambda_d3f78b700b0053e7e353af993f7ee8da_::operator()(v56, v42, v43, v44);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
        return v41;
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
    v57 = 0;
    lambda_d3f78b700b0053e7e353af993f7ee8da_::operator()(v56, v25, v26, v27);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    return 2277838861LL;
  }
}
