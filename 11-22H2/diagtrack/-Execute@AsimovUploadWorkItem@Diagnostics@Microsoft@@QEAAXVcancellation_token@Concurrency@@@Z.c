/*
 * XREFs of ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18001C3D8
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18010BFB0 (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x18001CAC8 (-GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@2.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D13C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001D5C8 (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x18001D644 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x18001DC1C (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18001DE24 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18001E4A8 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18001E5B4 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x1800205A8 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x180020700 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180040D90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004461C (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051698 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180051CA0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___ @ 0x180053A1C (Concurrency--cancellation_token--register_callback__lambda_70fab0f4e2f248101cdff795102251bf___.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x180054440 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180054534 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180054B80 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057B00 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180062848 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007BE54 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800FD83C (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011250C (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     _lambda_c30787208b28924d29dff37d7036f660_::operator() @ 0x18015EBC0 (_lambda_c30787208b28924d29dff37d7036f660_--operator().c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801798A8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(__int64 a1, Concurrency::cancellation_token *a2)
{
  Concurrency::cancellation_token *v2; // r14
  _CONTEXT *v4; // rbx
  __int64 v5; // r8
  _QWORD *v6; // rax
  Concurrency::details::_CancellationTokenState **v7; // rbx
  struct Concurrency::details::_CancellationTokenRegistration **v8; // rsi
  char v9; // r15
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  int v12; // esi
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 StateForEndpointType; // r15
  __int64 v19; // rsi
  char v20; // bl
  unsigned __int64 v21; // rsi
  ULONGLONG TickCount64; // rax
  unsigned __int64 v23; // rsi
  ULONGLONG v24; // r13
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  bool v26; // si
  __int64 v27; // r9
  __int64 v28; // rcx
  const char *v29; // r9
  wil *v30; // rcx
  struct Microsoft::Diagnostics::IEventStore *EventStore; // r9
  __int64 v32; // r8
  Microsoft::Diagnostics::AsimovUploadWorkItem *v33; // rcx
  unsigned int v34; // eax
  int v35; // [rsp+20h] [rbp-268h]
  __int64 *v36; // [rsp+20h] [rbp-268h]
  char v37; // [rsp+30h] [rbp-258h] BYREF
  char v38; // [rsp+31h] [rbp-257h]
  struct Microsoft::Diagnostics::Tenant *v39; // [rsp+38h] [rbp-250h] BYREF
  Concurrency::details::_CancellationTokenState **v40; // [rsp+40h] [rbp-248h]
  Concurrency::details::_RefCounter **v41; // [rsp+48h] [rbp-240h]
  char v42; // [rsp+50h] [rbp-238h]
  Concurrency::details::_RefCounter *v43; // [rsp+58h] [rbp-230h] BYREF
  __int64 v44; // [rsp+60h] [rbp-228h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+68h] [rbp-220h] BYREF
  __int64 v46; // [rsp+70h] [rbp-218h] BYREF
  __int64 v47; // [rsp+78h] [rbp-210h]
  Concurrency::cancellation_token *v48; // [rsp+80h] [rbp-208h]
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+88h] [rbp-200h] BYREF
  char v50; // [rsp+90h] [rbp-1F8h]
  __int128 v51; // [rsp+A0h] [rbp-1E8h]
  __int128 v52; // [rsp+C0h] [rbp-1C8h]
  _BYTE v53[16]; // [rsp+D0h] [rbp-1B8h] BYREF
  _QWORD v54[2]; // [rsp+E0h] [rbp-1A8h] BYREF
  unsigned __int64 v55; // [rsp+F0h] [rbp-198h]
  unsigned __int64 v56; // [rsp+F8h] [rbp-190h]
  _BYTE v57[8]; // [rsp+100h] [rbp-188h] BYREF
  char *v58[4]; // [rsp+108h] [rbp-180h] BYREF
  char *v59[4]; // [rsp+128h] [rbp-160h] BYREF
  _BYTE v60[16]; // [rsp+148h] [rbp-140h] BYREF
  _BYTE v61[56]; // [rsp+158h] [rbp-130h] BYREF
  _QWORD v62[2]; // [rsp+190h] [rbp-F8h] BYREF
  int v63; // [rsp+1A0h] [rbp-E8h]
  int v64; // [rsp+1A4h] [rbp-E4h]
  __int64 v65; // [rsp+1A8h] [rbp-E0h]
  _QWORD *v66; // [rsp+1B0h] [rbp-D8h]
  __int64 v67; // [rsp+1B8h] [rbp-D0h]
  _QWORD Src[3]; // [rsp+1C8h] [rbp-C0h] BYREF
  unsigned __int64 v69; // [rsp+1E0h] [rbp-A8h]
  __int64 v70; // [rsp+1E8h] [rbp-A0h]
  __int64 v71; // [rsp+1F0h] [rbp-98h]
  char v72; // [rsp+1F8h] [rbp-90h]
  _BYTE v73[80]; // [rsp+200h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v2 = a2;
  v47 = a1;
  v48 = a2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
  v50 = 1;
  v4 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
  RtlCaptureContext(v4);
  try
  {
    LOBYTE(v5) = 0;
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(v53, 1800000LL, v5, v4);
    *(_QWORD *)&v51 = L"AsimovUploader";
    *((_QWORD *)&v51 + 1) = 14LL;
    v52 = v51;
    v62[0] = qword_180459288;
    v62[1] = 0LL;
    Src[0] = 0LL;
    Src[2] = 0LL;
    v69 = 7LL;
    v70 = 0LL;
    v71 = 0LL;
    v72 = 0;
    std::recursive_mutex::recursive_mutex((std::recursive_mutex *)v73);
    if ( (unsigned __int16)(qword_18045929A - 3) <= 1u )
      std::wstring::assign(Src, L"TelLib_");
    std::wstring::append<std::wstring_view,0>(Src);
    v63 = 1;
    v64 = 300;
    v6 = Src;
    if ( v69 >= 8 )
      v6 = (_QWORD *)Src[0];
    v66 = v6;
    v67 = 0LL;
    v65 = 0LL;
    Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v62);
    v46 = a1;
    Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___(v2, &v43, &v46);
    v7 = (Concurrency::details::_CancellationTokenState **)v2;
    v40 = (Concurrency::details::_CancellationTokenState **)v2;
    v8 = &v43;
    v41 = &v43;
    v42 = 1;
    v9 = 0;
    v38 = 0;
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    while ( 1 )
    {
      Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v57);
      v39 = 0LL;
      v37 = 0;
      if ( !Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
              (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
              (struct Microsoft::Diagnostics::ReadResult *)v57,
              &v39,
              (struct Microsoft::Diagnostics::NetworkCost *)&v37) )
        break;
      Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(v10, v54, v39, v57);
      v11 = v54;
      if ( v56 >= 8 )
        v11 = (_QWORD *)v54[0];
      v12 = v55;
      v13 = a1 + 96;
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v13 = *(_QWORD *)(a1 + 96);
      v14 = *(_QWORD *)(a1 + 112);
      v15 = v55;
      if ( v55 >= v14 )
        v15 = *(_QWORD *)(a1 + 112);
      if ( !(unsigned int)_o__wcsnicmp(v13, v11, v15) && (_DWORD)v14 == v12 )
      {
        if ( v9 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0x48,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)0x87C52306LL,
            (int)v36);
        EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        LOBYTE(v32) = 1;
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64, __int64))(*(_QWORD *)EventStore
                                                                                               + 112LL))(
          EventStore,
          2277843718LL,
          v32);
        Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(
          v33,
          (const struct Microsoft::Diagnostics::ReadResult *)v57,
          v39);
        v9 = 1;
        v38 = 1;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
        Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v57);
        v7 = v40;
        v8 = v41;
      }
      else
      {
        LOBYTE(v16) = v61[41];
        StateForEndpointType = Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(v17, v16);
        v19 = *(_QWORD *)(StateForEndpointType + 8);
        v20 = v37;
        if ( v37 == 1 )
          v21 = *(_QWORD *)(v19 + 144);
        else
          v21 = *(_QWORD *)(v19 + 136);
        TickCount64 = GetTickCount64();
        if ( v21 <= TickCount64 )
          v23 = 0LL;
        else
          v23 = v21 - TickCount64;
        if ( v23 > (-(__int64)(*(_BYTE *)(a1 + 1) != 0) & 0xFFFFFFFFFFFB7FA8uLL) + 300000 )
        {
          *(_WORD *)(a1 + 40) = 1;
LABEL_48:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
          Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v57);
LABEL_38:
          v7 = v40;
          v8 = v41;
          goto LABEL_39;
        }
        if ( v23 )
          Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(v62, 0xFFFFFFFFLL);
        if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 48), v23) )
          goto LABEL_48;
        if ( v23 )
        {
          Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v62);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
          Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v57);
        }
        else
        {
          *(_BYTE *)(a1 + 64) = 0;
          v24 = GetTickCount64();
          SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          v26 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager);
          v28 = *(_QWORD *)v2;
          if ( *(_QWORD *)v2 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
            v20 = v37;
          }
          v44 = v28;
          v36 = &v44;
          LOBYTE(v27) = v20;
          if ( (unsigned __int8)Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
                                  a1,
                                  StateForEndpointType,
                                  v57,
                                  v27) )
          {
            Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
              (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
              (const struct Microsoft::Diagnostics::ReadResult *)v57,
              v26,
              v39);
          }
          else if ( !*(_BYTE *)(a1 + 64) && *(_QWORD *)(*(_QWORD *)(StateForEndpointType + 8) + 136LL) <= v24 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x81,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
              v29);
          }
          if ( GetTickCount64() - *(_QWORD *)(a1 + 56) > 0x124F80 )
          {
            *(_WORD *)(a1 + 40) = 1;
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
            std::vector<unsigned char>::_Tidy(v61);
            std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
              v60,
              v60);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v59);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v58);
            goto LABEL_38;
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
          std::vector<unsigned char>::_Tidy(v61);
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
            v60,
            v60);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v59);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v58);
        }
        v7 = v40;
        v8 = v41;
        v9 = v38;
      }
    }
    *(_WORD *)(a1 + 40) = 0;
    std::wstring::assign((void *)(a1 + 96), (void *)&LocaleName);
    Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v57);
LABEL_39:
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(*v7, *v8);
    if ( v43 )
      Concurrency::details::_RefCounter::_Release(v43);
    v43 = 0LL;
    Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(v62, 0xFFFFFFFFLL);
    _Mtx_destroy_in_situ((_Mtx_t)v73);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v53);
    v50 = 0;
    lambda_c30787208b28924d29dff37d7036f660_::operator()(&p_CurrentThreadCycleTime);
  }
  catch ( ... )
  {
    v34 = wil::ResultFromCaughtException(v30);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x92,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)v34,
      v35);
    *(_WORD *)(v47 + 40) = 1;
    v2 = v48;
  }
  Concurrency::cancellation_token::_Clear(v2);
}
