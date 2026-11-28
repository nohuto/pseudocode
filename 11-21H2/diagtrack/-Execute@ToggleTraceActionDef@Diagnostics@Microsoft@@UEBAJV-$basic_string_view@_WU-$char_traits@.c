/*
 * XREFs of ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E7540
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
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007EEA0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800DD238 (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801129F0 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18011F0F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180125F54 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1801FE084 (-StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBU.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1801FE3F8 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x180252F28 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?GetRunningWprTraceProfileType@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AW4__MIDL_IProfile_0001@@XZ @ 0x180254FB8 (-GetRunningWprTraceProfileType@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AW4__MIDL_IProfi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::Execute(__int64 a1, __m128i *a2, __int64 a3, char *a4)
{
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 result; // rax
  __int64 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  int TraceSnapEvent; // eax
  int RunningWprTraceProfileType; // eax
  struct _GUID *OwnerScenarioId; // rax
  __int64 v17; // rcx
  const char *v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  struct Microsoft::Diagnostics::TraceManager *v22; // rsi
  LPWSTR *v23; // rcx
  const struct _GUID *Id; // rax
  int v25; // eax
  __int64 v26; // r8
  const char *v27; // r9
  unsigned int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // r8
  const char *v31; // r9
  _QWORD *v32; // rdx
  struct Microsoft::Diagnostics::TraceManager *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  struct _GUID *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // rdx
  struct Microsoft::Diagnostics::TraceManager *v40; // rbx
  const struct _GUID *v41; // rax
  int v42; // eax
  __int64 v43; // r8
  const char *v44; // r9
  unsigned int v45; // ebx
  __int64 v46; // r8
  const char *v47; // r9
  __int16 *v48; // rax
  __int16 *v49; // rax
  __int16 *v50; // rax
  __int64 v51; // rax
  wchar_t *v52; // rdx
  __int16 *v53; // rcx
  struct Microsoft::Diagnostics::TraceManager *v54; // rbx
  const struct _GUID *v55; // rax
  int started; // eax
  __int64 v57; // r8
  const char *v58; // r9
  unsigned int v59; // ebx
  _BYTE v60[16]; // [rsp+40h] [rbp-198h] BYREF
  struct _GUID v61; // [rsp+50h] [rbp-188h] BYREF
  char v62; // [rsp+60h] [rbp-178h]
  char v63; // [rsp+61h] [rbp-177h]
  char v64; // [rsp+62h] [rbp-176h]
  bool v65; // [rsp+63h] [rbp-175h]
  int v66; // [rsp+64h] [rbp-174h]
  char v67; // [rsp+68h] [rbp-170h]
  struct _GUID v68; // [rsp+70h] [rbp-168h] BYREF
  struct _GUID v69; // [rsp+80h] [rbp-158h] BYREF
  _BYTE v70[72]; // [rsp+90h] [rbp-148h] BYREF
  _BYTE v71[72]; // [rsp+D8h] [rbp-100h] BYREF
  struct _GUID v72; // [rsp+120h] [rbp-B8h] BYREF
  LPWSTR v73[4]; // [rsp+130h] [rbp-A8h] BYREF
  _QWORD v74[7]; // [rsp+150h] [rbp-88h] BYREF
  _QWORD *v75; // [rsp+188h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   (__int64)a2,
                   a3,
                   a4);
  *(_QWORD *)&v68.Data1 = *((_QWORD *)TraceManager + 2);
  TraceManager = (struct Microsoft::Diagnostics::TraceManager *)((char *)TraceManager + 272);
  *(_QWORD *)v68.Data4 = TraceManager;
  if ( a2->m128i_i64[1] )
  {
    try
    {
      std::wstring::wstring(v73, a2);
      v69 = *(struct _GUID *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
      Microsoft::Diagnostics::Utils::String::AppendPath(v73, (__int64)&v69);
      v10 = a1 + 128;
      if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
             (std::_Mutex_base **)&v68,
             (const unsigned __int64 *)(a1 + 128)) )
      {
        TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent((Microsoft::Diagnostics::ScenarioInst *)a4);
        if ( TraceSnapEvent < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x31,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)TraceSnapEvent);
        v65 = 0;
        v67 = 0;
        v62 = *(_BYTE *)(a1 + 161);
        v63 = *(_BYTE *)(a1 + 162);
        v64 = *(_BYTE *)(a1 + 163);
        RunningWprTraceProfileType = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetRunningWprTraceProfileType((__int64)&v68);
        v65 = RunningWprTraceProfileType == 2;
        v66 = *(_DWORD *)(a1 + 176);
        if ( RunningWprTraceProfileType != 2 )
          goto LABEL_11;
        OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                            (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v68,
                            &v72);
        v17 = *(_QWORD *)(a1 + 136) - *(_QWORD *)&OwnerScenarioId->Data1;
        if ( !v17 )
          v17 = *(_QWORD *)(a1 + 144) - *(_QWORD *)OwnerScenarioId->Data4;
        if ( v17 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x40,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)0x87C52008LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v73);
          result = 2277842952LL;
        }
        else
        {
LABEL_11:
          Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v73, 1, 0LL);
          v22 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v19,
                  v20,
                  v21);
          v23 = v73;
          if ( v73[3] >= (LPWSTR)8 )
            v23 = (LPWSTR *)v73[0];
          *(_QWORD *)&v61.Data1 = v23;
          *(LPWSTR *)v61.Data4 = v73[2];
          Id = Microsoft::Diagnostics::ScenarioInst::GetId((Microsoft::Diagnostics::ScenarioInst *)a4);
          v69 = v61;
          v25 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                  (__int64)v22,
                  0,
                  (__int64)Id,
                  (__int64)(a4 + 12),
                  a1 + 128,
                  (__int128 *)&v69);
          v28 = v25;
          if ( v25 >= 0 )
          {
            Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Snapped alternative trace\r\n",
              v26,
              v27);
            v70[64] = 0;
            v71[64] = 0;
            v74[0] = off_18033D118;
            v74[1] = a3;
            v75 = v74;
            *(_QWORD *)&v61.Data1 = L"*";
            *(_QWORD *)v61.Data4 = 1LL;
            *(_QWORD *)&v69.Data1 = L"*";
            *(_QWORD *)v69.Data4 = 1LL;
            v72 = (struct _GUID)*a2;
            Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
              (__int128 *)&v72,
              (__int128 *)&v69,
              (__int128 *)&v61,
              (__int64)v74,
              (__int64)v71,
              (__int64)v70);
            if ( v75 )
            {
              v32 = v74;
              LOBYTE(v32) = v75 != v74;
              (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v75 + 32LL))(v75, v32);
            }
            v33 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v29,
                    v30,
                    v31);
            Microsoft::Diagnostics::TraceManager::OnTraceSnapped((__int64)v33, 0);
            if ( v65 )
            {
              Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a3 + 168),
                L"Alternative trace was file backed and stopped during snap.\r\n",
                v34,
                v35);
            }
            else
            {
              v36 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                      (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v68,
                      &v72);
              v39 = *(_QWORD *)(a1 + 136) - *(_QWORD *)&v36->Data1;
              if ( !v39 )
                v39 = *(_QWORD *)(a1 + 144) - *(_QWORD *)v36->Data4;
              if ( !v39 )
              {
                v40 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        0LL,
                        v37,
                        v38);
                v41 = Microsoft::Diagnostics::ScenarioInst::GetId((Microsoft::Diagnostics::ScenarioInst *)a4);
                v42 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(
                        (__int64)v40,
                        0,
                        (__int64)v41,
                        (__int64)(a4 + 12),
                        v10);
                v45 = v42;
                if ( v42 >= 0 )
                {
                  v53 = (__int16 *)(a3 + 168);
                  v52 = L"Stopped alternative trace.\r\n";
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x68,
                    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                    (const char *)(unsigned int)v42);
                  LOBYTE(v68.Data1) = 1;
                  *(unsigned int *)((char *)&v68.Data1 + 2) = 0x10000;
                  v68.Data3 = 32;
                  *(_QWORD *)v68.Data4 = 0LL;
                  LOBYTE(v61.Data1) = 1;
                  *(unsigned int *)((char *)&v61.Data1 + 2) = 0;
                  v61.Data3 = 32;
                  *(_QWORD *)v61.Data4 = 0LL;
                  v48 = Microsoft::Diagnostics::WideStringStream::operator<<(
                          (__int16 *)(a3 + 168),
                          L"Failed to stop alternative trace. Error: 0x",
                          v46,
                          v47);
                  v72 = v68;
                  v49 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v48, (__int64)&v72);
                  v50 = Microsoft::Diagnostics::WideStringStream::operator<<(v49, v45);
                  v72 = v61;
                  v51 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v50, (__int64)&v72);
                  v52 = L"\r\n";
                  v53 = (__int16 *)v51;
                }
                Microsoft::Diagnostics::WideStringStream::operator<<(v53, v52, v43, v44);
              }
            }
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v73);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4C,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)(unsigned int)v25);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v73);
            result = v28;
          }
        }
      }
      else
      {
        v54 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v11,
                v12,
                v13);
        v60[0] = 0;
        v55 = Microsoft::Diagnostics::ScenarioInst::GetId((Microsoft::Diagnostics::ScenarioInst *)a4);
        started = Microsoft::Diagnostics::TraceManager::StartSlotTrace(
                    (__int64)v54,
                    0,
                    (__int64)v55,
                    (__int64)(a4 + 12),
                    v10,
                    (__int64)v60);
        v59 = started;
        if ( started >= 0 )
        {
          Microsoft::Diagnostics::WideStringStream::operator<<(
            (__int16 *)(a3 + 168),
            L"Started alternative trace\r\n",
            v57,
            v58);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x88,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)0x87C51001LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v73);
          result = 2277838849LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x80,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)started);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v73);
          result = v59;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x8D,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                             v18);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
      (const char *)0x8007010BLL);
    return 2147942667LL;
  }
  return result;
}
