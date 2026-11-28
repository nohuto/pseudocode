/*
 * XREFs of ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1801245E0
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x18001D644 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU_tlgWrapperBinary@@3@Z @ 0x18000353C (--$Write@U-$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800206C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x180020700 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800473E0 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x1800A8410 (--1-$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1800A89A8 (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x1800E2F08 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800FE3A8 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180110298 (-terminate@details@gsl@@YAXXZ.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180118250 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180156F88 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     _lambda_c94f05688a7b972bb0ddd365df9c6538_::operator() @ 0x18019025C (_lambda_c94f05688a7b972bb0ddd365df9c6538_--operator().c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019047C (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency(
        gsl::details *a1,
        __int64 a2,
        __int64 a3,
        __m128i *a4,
        __int64 a5,
        Microsoft::Diagnostics::Tenant **a6)
{
  char v7; // r11
  __int64 *v9; // rdi
  Microsoft::Diagnostics::Tenant **v10; // r12
  __int64 v11; // r14
  __int64 **TenantManager; // rax
  Microsoft::Diagnostics::Tenant *v13; // rsi
  Microsoft::Diagnostics::Tenant *v14; // rbx
  __int64 v15; // r8
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  char v22; // bl
  Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  char v27; // bl
  Microsoft::Diagnostics::BandwidthMonitor *v28; // rcx
  __int64 ***v29; // rax
  char v30; // [rsp+48h] [rbp-C0h] BYREF
  char v31; // [rsp+49h] [rbp-BFh] BYREF
  char v32; // [rsp+4Ah] [rbp-BEh] BYREF
  char v33; // [rsp+4Bh] [rbp-BDh] BYREF
  Microsoft::Diagnostics::Tenant *v34; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+58h] [rbp-B0h]
  _QWORD v36[5]; // [rsp+60h] [rbp-A8h] BYREF
  char v37; // [rsp+88h] [rbp-80h]
  __int128 v38; // [rsp+90h] [rbp-78h]
  __int128 v39; // [rsp+A0h] [rbp-68h]
  __int128 v40; // [rsp+B0h] [rbp-58h]
  __int128 v41; // [rsp+C8h] [rbp-40h] BYREF
  __int64 (__fastcall **v42)(); // [rsp+D8h] [rbp-30h] BYREF
  __int128 v43; // [rsp+E0h] [rbp-28h]
  __int128 v44; // [rsp+F0h] [rbp-18h]
  __int128 v45; // [rsp+100h] [rbp-8h]
  __int64 (__fastcall ***v46)(); // [rsp+110h] [rbp+8h]
  _BYTE v47[88]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v48; // [rsp+170h] [rbp+68h]
  __int64 v49; // [rsp+178h] [rbp+70h]
  char v50; // [rsp+199h] [rbp+91h]
  char v51; // [rsp+1A0h] [rbp+98h]
  char v52; // [rsp+1F0h] [rbp+E8h] BYREF
  char v53; // [rsp+1F8h] [rbp+F0h] BYREF

  v53 = a3;
  v52 = a2;
  v7 = a3;
  v9 = &a4->m128i_i64[1];
  if ( !(_BYTE)a3 && *v9 )
  {
    gsl::details::terminate(a1, a2);
    JUMPOUT(0x180124A15LL);
  }
  v30 = 0;
  v36[0] = &v30;
  v10 = a6;
  v36[1] = a6;
  v36[2] = &v52;
  v36[3] = &v53;
  v11 = a5;
  v36[4] = a5;
  v37 = 1;
  if ( !(_BYTE)a3
    || !*v9
    || std::_Traits_equal<std::char_traits<wchar_t>>(
         a4->m128i_i64[0],
         _mm_srli_si128(*a4, 8).m128i_i64[0],
         L"P-WDATP",
         7LL) )
  {
    v34 = 0LL;
    if ( (unsigned __int16)(qword_18045626A - 3) > 1u )
    {
      TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    a2,
                                    a3,
                                    a4->m128i_i8);
      v41 = *(_OWORD *)&off_18037D300;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v41, &v34) >= 0 )
      {
        v13 = v34;
        v14 = (Microsoft::Diagnostics::Tenant *)((char *)v34 + 8);
        v34 = v14;
        std::_Mutex_base::lock(v14);
        if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v13 + 40LL))(v13) )
        {
          LOBYTE(v15) = v52;
          (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(**((_QWORD **)v13 + 14) + 8LL))(
            *((_QWORD *)v13 + 14),
            v47,
            v15);
          if ( v51 && (v53 || Microsoft::Diagnostics::Tenant::CanUpload(v13, v49 - v48)) )
          {
            *v10 = v13;
            Microsoft::Diagnostics::ReadResult::operator=(v11, (__int64)v47);
            v30 = 1;
            std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v47);
            _Mtx_unlock(v14);
            v37 = 0;
            lambda_c94f05688a7b972bb0ddd365df9c6538_::operator()(v36);
            return 1;
          }
          std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v47);
        }
        _Mtx_unlock(v14);
      }
      v7 = v53;
    }
  }
  if ( !v7 || !*v9 )
  {
    EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   a3,
                   a4->m128i_i8);
    LOBYTE(v18) = v52;
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, _BYTE *, __int64))(*(_QWORD *)EventStore + 8LL))(
      EventStore,
      v47,
      v18);
    if ( v51 )
    {
      v22 = v50;
      if ( v50 && v50 != 3
        || (qword_180456260 & 0x1000) != 0
        || (EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v19,
                               v20,
                               v21),
            Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(EnterpriseData)) )
      {
        v28 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                                                                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                        v19,
                                                                        v20,
                                                                        v21)
                                                          + 58);
        if ( !v28 || Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v28, v49 - v48) )
        {
          Microsoft::Diagnostics::ReadResult::operator=(v11, (__int64)v47);
          v30 = 1;
          std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v47);
          v37 = 0;
          lambda_c94f05688a7b972bb0ddd365df9c6538_::operator()(v36);
          return 1;
        }
      }
      else if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 4128LL) )
      {
        v31 = v22;
        v34 = (Microsoft::Diagnostics::Tenant *)a4->m128i_i64[0];
        LOWORD(v35) = 2 * *(_WORD *)v9;
        v32 = v53;
        v33 = v52;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<1>>(
          v24,
          (int)&unk_1803E1803,
          v25,
          v26,
          (__int64)&v33,
          (__int64)&v32,
          (__int64 *)&v34,
          (__int64)&v31);
      }
    }
    std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v47);
  }
  if ( (unsigned __int16)(qword_18045626A - 3) > 1u )
  {
    v29 = (__int64 ***)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         a2,
                         a3,
                         a4->m128i_i8);
    *(_QWORD *)&v38 = a1;
    BYTE8(v38) = v52;
    BYTE9(v38) = v53;
    *(_QWORD *)&v39 = a4;
    *((_QWORD *)&v39 + 1) = v11;
    *(_QWORD *)&v40 = v10;
    *((_QWORD *)&v40 + 1) = &v30;
    v42 = off_180374AA8;
    v43 = v38;
    v44 = v39;
    v45 = v40;
    v46 = &v42;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(v29, (__int64)&v42);
  }
  v27 = v30;
  v37 = 0;
  lambda_c94f05688a7b972bb0ddd365df9c6538_::operator()(v36);
  return v27;
}
