/*
 * XREFs of ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E5460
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
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x180252F28 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     _lambda_d3f78b700b0053e7e353af993f7ee8da_::operator() @ 0x1802E51F0 (_lambda_d3f78b700b0053e7e353af993f7ee8da_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
  __int16 *v21; // rsi
  __int16 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  int TraceSnapEvent; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  struct Microsoft::Diagnostics::TraceManager *v29; // r12
  __int128 *v30; // rdx
  const struct _GUID *Id; // rax
  int v32; // eax
  unsigned int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // r8
  const char *v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r8
  const char *v39; // r9
  _QWORD *v40; // rdx
  struct Microsoft::Diagnostics::TraceManager *v41; // rax
  __int64 v42; // r8
  const char *v43; // r9
  __int64 v44; // rdx
  __int64 v45; // r8
  const char *v46; // r9
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+40h] [rbp-1D8h] BYREF
  __m128i v48; // [rsp+50h] [rbp-1C8h] BYREF
  char v49; // [rsp+60h] [rbp-1B8h]
  char v50; // [rsp+61h] [rbp-1B7h]
  char v51; // [rsp+62h] [rbp-1B6h]
  char v52; // [rsp+63h] [rbp-1B5h]
  int v53; // [rsp+64h] [rbp-1B4h]
  char v54; // [rsp+68h] [rbp-1B0h]
  _QWORD v55[2]; // [rsp+70h] [rbp-1A8h] BYREF
  char v56; // [rsp+80h] [rbp-198h]
  std::_Mutex_base *v57[3]; // [rsp+88h] [rbp-190h] BYREF
  __m128i v58; // [rsp+A0h] [rbp-178h] BYREF
  _BYTE v59[72]; // [rsp+B0h] [rbp-168h] BYREF
  _BYTE v60[72]; // [rsp+F8h] [rbp-120h] BYREF
  __int128 Src; // [rsp+140h] [rbp-D8h] BYREF
  __int128 v62; // [rsp+150h] [rbp-C8h]
  int v63; // [rsp+160h] [rbp-B8h]
  __int64 v64; // [rsp+168h] [rbp-B0h]
  __int128 v65; // [rsp+170h] [rbp-A8h] BYREF
  __int128 v66; // [rsp+180h] [rbp-98h]
  _QWORD v67[7]; // [rsp+190h] [rbp-88h] BYREF
  _QWORD *v68; // [rsp+1C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   (__int64)a2,
                   a3,
                   a4);
  v57[0] = *((std::_Mutex_base **)TraceManager + 2);
  v57[1] = (struct Microsoft::Diagnostics::TraceManager *)((char *)TraceManager + 272);
  std::wstring::wstring(&Src, &LocaleName);
  v63 = 0x200000;
  v64 = 0LL;
  if ( *(_BYTE *)(a1 + 128) )
  {
    v48 = *(__m128i *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v48, v9, v10);
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"savedtrace_", v19, v20);
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_QWORD *)SystemTimeAsFileTime);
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
    v48 = *a2;
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v48, v9, v10);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\\", v13, v14);
    v48 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v48, v16, v17);
  }
  v55[0] = a3;
  v55[1] = v57;
  v56 = 1;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v57, (const unsigned __int64 *)(a1 + 136)) )
  {
    TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent((Microsoft::Diagnostics::ScenarioInst *)a4);
    if ( TraceSnapEvent < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x65,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)TraceSnapEvent);
    v65 = Src;
    v66 = v62;
    *(_QWORD *)&v62 = 0LL;
    *((_QWORD *)&v62 + 1) = 7LL;
    LOWORD(Src) = 0;
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)&v65, 1, 0LL);
    v54 = 0;
    v49 = *(_BYTE *)(a1 + 129);
    v50 = *(_BYTE *)(a1 + 130);
    v51 = *(_BYTE *)(a1 + 131);
    v53 = *(_DWORD *)(a1 + 152);
    v52 = 0;
    v29 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v26,
            v27,
            v28);
    v30 = &v65;
    if ( *((_QWORD *)&v66 + 1) >= 8uLL )
      v30 = (__int128 *)v65;
    SystemTimeAsFileTime[0] = (_FILETIME)v30;
    SystemTimeAsFileTime[1] = (_FILETIME)v66;
    Id = Microsoft::Diagnostics::ScenarioInst::GetId((Microsoft::Diagnostics::ScenarioInst *)a4);
    v48 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
    v32 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
            (__int64)v29,
            0,
            (__int64)Id,
            (__int64)(a4 + 12),
            a1 + 136,
            (__int128 *)v48.m128i_i8);
    v33 = v32;
    if ( v32 >= 0 )
    {
      v59[64] = 0;
      v60[64] = 0;
      v67[0] = off_18033D0E8;
      v67[1] = a3;
      v68 = v67;
      SystemTimeAsFileTime[0] = (_FILETIME)L"*";
      SystemTimeAsFileTime[1] = (_FILETIME)1LL;
      v48.m128i_i64[0] = (__int64)L"*";
      v48.m128i_i64[1] = 1LL;
      v58 = *a2;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
        (__int128 *)v58.m128i_i8,
        (__int128 *)v48.m128i_i8,
        (__int128 *)SystemTimeAsFileTime,
        (__int64)v67,
        (__int64)v60,
        (__int64)v59);
      if ( v68 )
      {
        v40 = v67;
        LOBYTE(v40) = v68 != v67;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v68 + 32LL))(v68, v40);
      }
      v41 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v37,
              v38,
              v39);
      Microsoft::Diagnostics::TraceManager::OnTraceSnapped((__int64)v41, 0);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v65);
      v56 = 0;
      Microsoft::Diagnostics::WideStringStream::operator<<(
        (__int16 *)(a3 + 168),
        L"Snapped alternative trace\r\n",
        v42,
        v43);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)v32);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v65);
      v56 = 0;
      lambda_d3f78b700b0053e7e353af993f7ee8da_::operator()(v55, v34, v35, v36);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
      return v33;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)0x87C5100DLL);
    v56 = 0;
    lambda_d3f78b700b0053e7e353af993f7ee8da_::operator()(v55, v44, v45, v46);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    return 2277838861LL;
  }
}
