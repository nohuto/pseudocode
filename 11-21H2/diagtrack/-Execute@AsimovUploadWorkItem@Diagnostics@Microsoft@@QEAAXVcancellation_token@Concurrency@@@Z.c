/*
 * XREFs of ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180096E70
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x180155650 (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x1800435D0 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180045180 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180077624 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180077FA4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007A2A4 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180092EF4 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x180097590 (-GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@2.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097734 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180097A34 (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x180097AA8 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x180097B70 (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180097D5C (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x180098444 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180098444.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180098AB0 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180099210 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18009B5D4 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B2B00 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA1AC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___ @ 0x1800FB494 (Concurrency--cancellation_token--register_callback__lambda_70fab0f4e2f248101cdff795102251bf___.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800FC08C (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800FC1E0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1800FC2D4 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FDD40 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180116D44 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015D2C8 (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(__int64 a1, Concurrency::cancellation_token *a2)
{
  Concurrency::cancellation_token *v2; // r14
  _CONTEXT *v4; // rbx
  void **v5; // rax
  Concurrency::details::_CancellationTokenState **v6; // r13
  struct Concurrency::details::_CancellationTokenRegistration **v7; // rbx
  char v8; // r15
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  int v11; // esi
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 StateForEndpointType; // r15
  __int64 v18; // rsi
  char v19; // bl
  unsigned __int64 v20; // rsi
  ULONGLONG TickCount64; // rax
  unsigned __int64 v22; // rsi
  ULONGLONG v23; // r12
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  bool v28; // si
  __int64 v29; // r9
  __int64 v30; // rcx
  const char *v31; // r9
  __int64 v32; // rdx
  wil *v33; // rcx
  __int64 v34; // r8
  const char *v35; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rsi
  unsigned __int64 v37; // rax
  __int64 v38; // rdi
  struct Microsoft::Diagnostics::IEventStore *EventStore; // r9
  __int64 v40; // r8
  Microsoft::Diagnostics::AsimovUploadWorkItem *v41; // rcx
  unsigned int v42; // eax
  __int64 *v43; // [rsp+20h] [rbp-258h]
  char v44; // [rsp+30h] [rbp-248h] BYREF
  char v45; // [rsp+31h] [rbp-247h]
  struct Microsoft::Diagnostics::Tenant *v46; // [rsp+38h] [rbp-240h] BYREF
  Concurrency::details::_RefCounter *v47; // [rsp+40h] [rbp-238h] BYREF
  Concurrency::details::_CancellationTokenState **v48; // [rsp+48h] [rbp-230h]
  Concurrency::details::_RefCounter **v49; // [rsp+50h] [rbp-228h]
  char v50; // [rsp+58h] [rbp-220h]
  __int64 v51; // [rsp+60h] [rbp-218h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+68h] [rbp-210h] BYREF
  __int64 v53; // [rsp+70h] [rbp-208h] BYREF
  __int64 v54; // [rsp+78h] [rbp-200h]
  Concurrency::cancellation_token *v55; // [rsp+80h] [rbp-1F8h]
  __int128 v56; // [rsp+90h] [rbp-1E8h]
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+A0h] [rbp-1D8h]
  char v58; // [rsp+A8h] [rbp-1D0h]
  __int128 v59; // [rsp+B0h] [rbp-1C8h]
  _BYTE v60[16]; // [rsp+C0h] [rbp-1B8h] BYREF
  _QWORD v61[2]; // [rsp+D0h] [rbp-1A8h] BYREF
  unsigned __int64 v62; // [rsp+E0h] [rbp-198h]
  unsigned __int64 v63; // [rsp+E8h] [rbp-190h]
  char *v64; // [rsp+F0h] [rbp-188h] BYREF
  char *v65[4]; // [rsp+F8h] [rbp-180h] BYREF
  char *v66[4]; // [rsp+118h] [rbp-160h] BYREF
  _BYTE v67[16]; // [rsp+138h] [rbp-140h] BYREF
  _BYTE v68[56]; // [rsp+148h] [rbp-130h] BYREF
  _QWORD v69[2]; // [rsp+180h] [rbp-F8h] BYREF
  int v70; // [rsp+190h] [rbp-E8h]
  int v71; // [rsp+194h] [rbp-E4h]
  __int64 v72; // [rsp+198h] [rbp-E0h]
  void **v73; // [rsp+1A0h] [rbp-D8h]
  __int64 v74; // [rsp+1A8h] [rbp-D0h]
  void *Src[3]; // [rsp+1B8h] [rbp-C0h] BYREF
  unsigned __int64 v76; // [rsp+1D0h] [rbp-A8h]
  __int64 v77; // [rsp+1D8h] [rbp-A0h]
  __int64 v78; // [rsp+1E0h] [rbp-98h]
  char v79; // [rsp+1E8h] [rbp-90h]
  _BYTE v80[80]; // [rsp+1F0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v2 = a2;
  v54 = a1;
  v55 = a2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
  v58 = 1;
  v4 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
  RtlCaptureContext(v4);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v60, 0x1B7740u, 0, (const char *)v4);
    *(_QWORD *)&v56 = L"AsimovUploader";
    *((_QWORD *)&v56 + 1) = 14LL;
    v59 = v56;
    v69[0] = *((_QWORD *)&xmmword_180404B50 + 1);
    v69[1] = 0LL;
    Src[2] = 0LL;
    v76 = 7LL;
    LOWORD(Src[0]) = 0;
    v77 = 0LL;
    v78 = 0LL;
    v79 = 0;
    std::recursive_mutex::recursive_mutex((std::recursive_mutex *)v80);
    if ( (unsigned __int16)(qword_180404B6A - 3) <= 1u )
      std::wstring::assign(Src, L"TelLib_");
    std::wstring::append<std::wstring_view,0>(Src);
    v70 = 1;
    v71 = 300;
    v5 = Src;
    if ( v76 >= 8 )
      v5 = (void **)Src[0];
    v73 = v5;
    v74 = 0LL;
    v72 = 0LL;
    Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v69);
    v53 = a1;
    Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___(v2, &v47, &v53);
    v6 = (Concurrency::details::_CancellationTokenState **)v2;
    v48 = (Concurrency::details::_CancellationTokenState **)v2;
    v7 = &v47;
    v49 = &v47;
    v50 = 1;
    v8 = 0;
    v45 = 0;
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    while ( 1 )
    {
      Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)&v64);
      v46 = 0LL;
      v44 = 0;
      if ( !Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
              (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
              (struct Microsoft::Diagnostics::ReadResult *)&v64,
              &v46,
              (struct Microsoft::Diagnostics::NetworkCost *)&v44) )
        break;
      Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(v9, v61, v46, &v64);
      v10 = v61;
      if ( v63 >= 8 )
        v10 = (_QWORD *)v61[0];
      v11 = v62;
      v12 = (_QWORD *)(a1 + 96);
      v13 = *(_QWORD *)(a1 + 112);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v12 = (_QWORD *)*v12;
      v14 = *(_QWORD *)(a1 + 112);
      if ( v62 < v13 )
        v14 = v62;
      if ( !(unsigned int)_o__wcsnicmp(v12, v10, v14) && (_DWORD)v13 == v11 )
      {
        if ( v8 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0x47,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)0x87C52306LL,
            (int)v43);
        EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        LOBYTE(v40) = 1;
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64, __int64))(*(_QWORD *)EventStore
                                                                                               + 112LL))(
          EventStore,
          2277843718LL,
          v40);
        Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(
          v41,
          (const struct Microsoft::Diagnostics::ReadResult *)&v64,
          v46);
        v8 = 1;
        v45 = 1;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
        Microsoft::Diagnostics::ReadResult::~ReadResult(&v64);
        v7 = v49;
      }
      else
      {
        LOBYTE(v15) = v68[41];
        StateForEndpointType = Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(v16, v15);
        v18 = *(_QWORD *)(StateForEndpointType + 8);
        v19 = v44;
        if ( v44 == 1 )
          v20 = *(_QWORD *)(v18 + 144);
        else
          v20 = *(_QWORD *)(v18 + 136);
        TickCount64 = GetTickCount64();
        if ( v20 <= TickCount64 )
          v22 = 0LL;
        else
          v22 = v20 - TickCount64;
        if ( v22 > (-(__int64)(*(_BYTE *)(a1 + 1) != 0) & 0xFFFFFFFFFFFB7FA8uLL) + 300000 )
        {
          *(_WORD *)(a1 + 40) = 1;
LABEL_49:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
          Microsoft::Diagnostics::ReadResult::~ReadResult(&v64);
LABEL_38:
          v7 = v49;
          goto LABEL_39;
        }
        if ( v22 )
          Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(v69, 0xFFFFFFFFLL);
        if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 48), v22) )
          goto LABEL_49;
        if ( v22 )
        {
          Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v69);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
          Microsoft::Diagnostics::ReadResult::~ReadResult(&v64);
        }
        else
        {
          *(_BYTE *)(a1 + 64) = 0;
          v23 = GetTickCount64();
          SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                 v24,
                                 v25,
                                 v26);
          v28 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager);
          v30 = *(_QWORD *)v2;
          if ( *(_QWORD *)v2 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
            v6 = v48;
            v19 = v44;
          }
          v51 = v30;
          v43 = &v51;
          LOBYTE(v29) = v19;
          if ( (unsigned __int8)Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
                                  a1,
                                  StateForEndpointType,
                                  &v64,
                                  v29) )
          {
            Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
              (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
              (const struct Microsoft::Diagnostics::ReadResult *)&v64,
              v28,
              v46);
          }
          else if ( !*(_BYTE *)(a1 + 64) && *(_QWORD *)(*(_QWORD *)(StateForEndpointType + 8) + 136LL) <= v23 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x80,
              (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
              v31);
          }
          if ( GetTickCount64() - *(_QWORD *)(a1 + 56) > 0x124F80 )
          {
            *(_WORD *)(a1 + 40) = 1;
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
            std::vector<unsigned char>::_Tidy(v68);
            std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
              v67,
              v67);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v66);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v65);
            goto LABEL_38;
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
          std::vector<unsigned char>::_Tidy(v68);
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
            v67,
            v67);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v66);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v65);
        }
        v7 = v49;
        v8 = v45;
      }
    }
    *(_WORD *)(a1 + 40) = 0;
    std::wstring::assign((void **)(a1 + 96), &LocaleName);
    Microsoft::Diagnostics::ReadResult::~ReadResult(&v64);
LABEL_39:
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(*v6, *v7);
    if ( v47 )
      Concurrency::details::_RefCounter::_Release(v47);
    v47 = 0LL;
    Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(v69, 0xFFFFFFFFLL);
    _Mtx_destroy_in_situ((_Mtx_t)v80);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v60);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0 + 1, 0LL, 0LL) )
    {
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v32,
                        v34,
                        v35);
      v37 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v38 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(*p_CurrentThreadCycleTime, v37);
      std::_Mutex_base::lock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 936));
      *((_QWORD *)UsageAnalyzer + 145) += v38;
      _Mtx_unlock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 936));
    }
  }
  catch ( ... )
  {
    v42 = wil::ResultFromCaughtException(v33);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x91,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)v42);
    *(_WORD *)(v54 + 40) = 1;
    v2 = v55;
  }
  Concurrency::cancellation_token::_Clear(v2);
}
