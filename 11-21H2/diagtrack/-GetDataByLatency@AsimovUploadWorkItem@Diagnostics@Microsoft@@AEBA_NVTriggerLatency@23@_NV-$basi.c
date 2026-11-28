/*
 * XREFs of ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x180198258
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x180097AA8 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU_tlgWrapperBinary@@3@Z @ 0x180004A30 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x180092348 (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x180092ED4 (--1-$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x18009A130 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18009B5D4 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800B1510 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x18012E824 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18014308C (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801509C0 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180150A2C (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18015A3D4 (-terminate@details@gsl@@YAXXZ.c)
 *     _lambda_8126b26f5f28b5d8ac46c1a8ae0bc75b_::operator() @ 0x180197F74 (_lambda_8126b26f5f28b5d8ac46c1a8ae0bc75b_--operator().c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019810C (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
  Microsoft::Diagnostics::Tenant **v9; // r15
  __int64 v10; // r14
  __int64 **TenantManager; // rax
  Microsoft::Diagnostics::Tenant *v12; // rsi
  Microsoft::Diagnostics::Tenant *v13; // rbx
  __int64 v14; // r8
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  char v21; // bl
  Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  char v26; // bl
  Microsoft::Diagnostics::BandwidthMonitor *v27; // rcx
  __int64 ***v28; // rax
  char v29; // [rsp+48h] [rbp-C0h] BYREF
  char v30; // [rsp+49h] [rbp-BFh] BYREF
  char v31; // [rsp+4Ah] [rbp-BEh] BYREF
  char v32; // [rsp+4Bh] [rbp-BDh] BYREF
  Microsoft::Diagnostics::Tenant *v33; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-B0h]
  _QWORD v35[5]; // [rsp+60h] [rbp-A8h] BYREF
  char v36; // [rsp+88h] [rbp-80h]
  __int128 v37; // [rsp+90h] [rbp-78h]
  __int128 v38; // [rsp+A0h] [rbp-68h]
  __int128 v39; // [rsp+B0h] [rbp-58h]
  __int128 v40; // [rsp+C8h] [rbp-40h] BYREF
  __int64 (__fastcall **v41)(); // [rsp+D8h] [rbp-30h] BYREF
  __int128 v42; // [rsp+E0h] [rbp-28h]
  __int128 v43; // [rsp+F0h] [rbp-18h]
  __int128 v44; // [rsp+100h] [rbp-8h]
  __int64 (__fastcall ***v45)(); // [rsp+110h] [rbp+8h]
  _BYTE v46[88]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v47; // [rsp+170h] [rbp+68h]
  __int64 v48; // [rsp+178h] [rbp+70h]
  char v49; // [rsp+199h] [rbp+91h]
  char v50; // [rsp+1A0h] [rbp+98h]
  char v51; // [rsp+1F0h] [rbp+E8h] BYREF
  char v52; // [rsp+1F8h] [rbp+F0h] BYREF

  v52 = a3;
  v51 = a2;
  v7 = a3;
  if ( !(_BYTE)a3 && a4->m128i_i64[1] )
  {
    gsl::details::terminate(a1, a2);
    JUMPOUT(0x180198685LL);
  }
  v29 = 0;
  v35[0] = &v29;
  v9 = a6;
  v35[1] = a6;
  v35[2] = &v51;
  v35[3] = &v52;
  v10 = a5;
  v35[4] = a5;
  v36 = 1;
  if ( !(_BYTE)a3
    || !a4->m128i_i64[1]
    || std::_Traits_equal<std::char_traits<wchar_t>>(
         a4->m128i_i64[0],
         _mm_srli_si128(*a4, 8).m128i_i64[0],
         L"P-WDATP",
         7LL) )
  {
    v33 = 0LL;
    if ( (unsigned __int16)(qword_180404B6A - 3) > 1u )
    {
      TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    a2,
                                    a3,
                                    a4->m128i_i8);
      v40 = *(_OWORD *)&off_18033F7D0;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v40, &v33) >= 0 )
      {
        v12 = v33;
        v13 = (Microsoft::Diagnostics::Tenant *)((char *)v33 + 8);
        v33 = v13;
        std::_Mutex_base::lock(v13);
        if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v12 + 40LL))(v12) )
        {
          LOBYTE(v14) = v51;
          (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(**((_QWORD **)v12 + 14) + 8LL))(
            *((_QWORD *)v12 + 14),
            v46,
            v14);
          if ( v50 && (v52 || Microsoft::Diagnostics::Tenant::CanUpload(v12, v48 - v47)) )
          {
            *v9 = v12;
            Microsoft::Diagnostics::ReadResult::operator=(v10, (__int64)v46);
            v29 = 1;
            std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v46);
            _Mtx_unlock(v13);
            v36 = 0;
            lambda_8126b26f5f28b5d8ac46c1a8ae0bc75b_::operator()((__int64)v35);
            return 1;
          }
          std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v46);
        }
        _Mtx_unlock(v13);
      }
      v7 = v52;
    }
  }
  if ( !v7 || !a4->m128i_i64[1] )
  {
    EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   a3,
                   a4->m128i_i8);
    LOBYTE(v17) = v51;
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, _BYTE *, __int64))(*(_QWORD *)EventStore + 8LL))(
      EventStore,
      v46,
      v17);
    if ( v50 )
    {
      v21 = v49;
      if ( v49 && v49 != 3
        || (qword_180404B60 & 0x1000) != 0
        || (EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v18,
                               v19,
                               v20),
            Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(EnterpriseData)) )
      {
        v27 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                                                                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                        v18,
                                                                        v19,
                                                                        v20)
                                                          + 57);
        if ( !v27 || Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v27, v48 - v47) )
        {
          Microsoft::Diagnostics::ReadResult::operator=(v10, (__int64)v46);
          v29 = 1;
          std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v46);
          v36 = 0;
          lambda_8126b26f5f28b5d8ac46c1a8ae0bc75b_::operator()((__int64)v35);
          return 1;
        }
      }
      else if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 4128LL) )
      {
        v30 = v21;
        v33 = (Microsoft::Diagnostics::Tenant *)a4->m128i_i64[0];
        LOWORD(v34) = 2 * a4->m128i_i16[4];
        v31 = v52;
        v32 = v51;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<1>>(
          v23,
          byte_18039B205,
          v24,
          v25,
          (__int64)&v32,
          (__int64)&v31,
          (__int64 *)&v33,
          (__int64)&v30);
      }
    }
    std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v46);
  }
  if ( (unsigned __int16)(qword_180404B6A - 3) > 1u )
  {
    v28 = (__int64 ***)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         a2,
                         a3,
                         a4->m128i_i8);
    *(_QWORD *)&v37 = a1;
    BYTE8(v37) = v51;
    BYTE9(v37) = v52;
    *(_QWORD *)&v38 = a4;
    *((_QWORD *)&v38 + 1) = v10;
    *(_QWORD *)&v39 = v9;
    *((_QWORD *)&v39 + 1) = &v29;
    v41 = off_180337CE0;
    v42 = v37;
    v43 = v38;
    v44 = v39;
    v45 = &v41;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(v28, (__int64)&v41);
  }
  v26 = v29;
  v36 = 0;
  lambda_8126b26f5f28b5d8ac46c1a8ae0bc75b_::operator()((__int64)v35);
  return v26;
}
