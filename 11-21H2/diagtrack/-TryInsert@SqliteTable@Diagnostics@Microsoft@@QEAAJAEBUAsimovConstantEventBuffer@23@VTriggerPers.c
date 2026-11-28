/*
 * XREFs of ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x1802C77A8
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18008679C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x1800929F4 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000E924 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@@-$_tlgWr.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180059C6C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUProcessInfo.c)
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x180059E4C (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006B6A0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x180093A18 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180095F7C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x1800BD8CC (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x1800E5098 (-GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$vector@W4byte@gsl.c)
 *     ??$_Try_emplace@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180127CAC (--$_Try_emplace@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$V@-$map@V-$basic.c)
 *     ??$BindImpl@AEB_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@2@AEBV32@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEB_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@AEBV54@AEBKAEA_K$$QEAE$$QEAD7$$QEAHAEA_J@Z @ 0x18012CFF8 (--$BindImpl@AEB_NAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAV-$v.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1801434B0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180150F64 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@KU-$les.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::TryInsert(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  char v5; // bl
  char v6; // di
  __int64 v7; // r14
  int v8; // r12d
  const wchar_t *v9; // r15
  size_t size_of; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 *v14; // rax
  int v15; // r13d
  __int64 v16; // rcx
  const void **v17; // rax
  Microsoft::Diagnostics::SqliteStatement *v18; // rcx
  _QWORD *v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rcx
  struct Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // rbx
  __int64 v26; // rcx
  __int64 v27; // rcx
  unsigned int v28; // r9d
  __int64 v29; // rdx
  wil::ResultException *v31; // rdi
  int v32; // edx
  __int64 *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rbx
  char v36; // al
  __int64 **TenantManager; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rbx
  __int64 v43; // r8
  const char *v44; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v46; // r8
  __int64 v47; // r9
  const char *v48; // r9
  __int64 v49; // [rsp+0h] [rbp-198h] BYREF
  __int64 v50; // [rsp+20h] [rbp-178h]
  _QWORD *v51; // [rsp+28h] [rbp-170h]
  __int64 v52; // [rsp+30h] [rbp-168h]
  __int64 v53; // [rsp+38h] [rbp-160h]
  _QWORD *v54; // [rsp+40h] [rbp-158h]
  char *v55; // [rsp+48h] [rbp-150h]
  char *v56; // [rsp+50h] [rbp-148h]
  char *v57; // [rsp+58h] [rbp-140h]
  __int64 *v58; // [rsp+60h] [rbp-138h]
  __int64 *v59; // [rsp+68h] [rbp-130h]
  char v60; // [rsp+70h] [rbp-128h] BYREF
  char v61; // [rsp+71h] [rbp-127h] BYREF
  char v62; // [rsp+72h] [rbp-126h] BYREF
  __int64 v63; // [rsp+78h] [rbp-120h] BYREF
  __int64 v64; // [rsp+80h] [rbp-118h] BYREF
  int v65; // [rsp+88h] [rbp-110h]
  __int64 v66; // [rsp+90h] [rbp-108h] BYREF
  const wchar_t *v67; // [rsp+98h] [rbp-100h] BYREF
  __int128 v68; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v69; // [rsp+B0h] [rbp-E8h]
  __int128 v70; // [rsp+C0h] [rbp-D8h] BYREF
  __int128 v71; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v72; // [rsp+E0h] [rbp-B8h] BYREF
  _QWORD v73[3]; // [rsp+E8h] [rbp-B0h] BYREF
  _QWORD v74[2]; // [rsp+100h] [rbp-98h] BYREF
  wil::ResultException *v75; // [rsp+110h] [rbp-88h] BYREF
  _BYTE v76[32]; // [rsp+118h] [rbp-80h] BYREF
  __int64 *v77[4]; // [rsp+138h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v63 = a1;
  v66 = a1;
  v69 = a2;
  v8 = 0;
  v65 = 0;
  v9 = (const wchar_t *)(a2 + 112);
  v67 = (const wchar_t *)(a2 + 112);
  v71 = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v11 = v11;
  v11[1] = v11;
  v11[2] = v11;
  *((_WORD *)v11 + 12) = 257;
  *(_QWORD *)&v71 = v11;
  if ( *((_QWORD *)v9 + 1) )
  {
    v13 = **(_QWORD **)v9;
    v64 = v13;
    while ( !*(_BYTE *)(v13 + 25) )
    {
      v14 = (__int64 *)(v13 + 32);
      v15 = *((_DWORD *)v14 + 8);
      v16 = v14[2];
      if ( (unsigned __int64)v14[3] >= 8 )
        v14 = (__int64 *)*v14;
      *(_QWORD *)&v68 = v14;
      *((_QWORD *)&v68 + 1) = v16;
      v70 = v68;
      v17 = (const void **)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(
                             (__int64)v77,
                             (__int64)&v70);
      *(_DWORD *)(*(_QWORD *)std::map<std::string,unsigned long>::_Try_emplace<std::string,>(
                               (__int64 *)&v71,
                               (__int64)v74,
                               v17)
                + 64LL) = v15;
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v77);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::DTraceManager::ProcessInfo>>>,std::_Iterator_base0>::operator++(&v64);
      v13 = v64;
    }
  }
  Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts(v12, v73, (__int64 ***)&v71);
  while ( 2 )
  {
    v74[0] = GetTickCount64();
    v72 = *(_QWORD *)(v7 + 80)
        - *(_QWORD *)(v7 + 72)
        + v73[1]
        - v73[0]
        + 16LL
        + *(_QWORD *)(v7 + 24)
        + *(_QWORD *)(v7 + 56);
    v18 = *(Microsoft::Diagnostics::SqliteStatement **)(v63 + 56);
    *(_QWORD *)&v68 = v18;
    LODWORD(v64) = 0;
    v61 = v6;
    v62 = v5;
    v60 = *(_BYTE *)(v7 + 104);
    v59 = &v72;
    v58 = &v64;
    v57 = &v61;
    v56 = &v62;
    v55 = &v60;
    v54 = v74;
    v53 = v7 + 96;
    v52 = v7 + 72;
    v51 = v73;
    v50 = v7 + 40;
    try
    {
      Microsoft::Diagnostics::SqliteStatement::BindImpl<bool const &,std::string const &,std::string const &,std::vector<enum gsl::byte> &,std::vector<enum gsl::byte> const &,unsigned long const &,unsigned __int64 &,unsigned char,char,char,int,__int64 &>(
        v18,
        (__int64)v73,
        v7,
        (_QWORD *)(v7 + 8),
        v50,
        (__int64)v51,
        v52,
        v53,
        (__int64)v54,
        (__int64)v55,
        (__int64)v56,
        (__int64)v57,
        (__int64)v58,
        (__int64)v59);
      Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
        (Microsoft::Diagnostics::SqliteBoundStatement *)v77,
        *(struct sqlite3_stmt **)v68,
        *(_DWORD *)(v68 + 40));
      v65 = v8 | 1;
      Microsoft::Diagnostics::SqliteBoundStatement::Step(v77, (__int64)v76);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v76);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v77);
      v19 = (_QWORD *)v63;
      v20 = *(_QWORD *)(v63 + 8);
      *(double *)(v20 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v20)
                            * 100.0
                            / (double)*(int *)(v20 + 8);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 144LL))(*v19);
      if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 32LL) )
      {
        v60 = *(_BYTE *)(v7 + 104);
        LODWORD(v64) = 0;
        LODWORD(v63) = *(_DWORD *)(v7 + 96);
        *(_QWORD *)&v68 = *(_QWORD *)(v7 + 80) - *(_QWORD *)(v7 + 72);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v24,
          byte_1803AFAF1,
          v22,
          (__int64)v23,
          (__int64)&v68,
          (__int64)&v63,
          (__int64)&v64,
          (__int64)&v60);
      }
      if ( *((_QWORD *)v9 + 1) )
      {
        EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v21,
                                v22,
                                v23);
        v26 = **(_QWORD **)v9;
        v63 = v26;
        while ( !*(_BYTE *)(v26 + 25) )
        {
          v27 = v26 + 32;
          v28 = *(_DWORD *)(v27 + 32);
          v29 = *(_QWORD *)(v27 + 16);
          if ( *(_QWORD *)(v27 + 24) >= 8uLL )
            v27 = *(_QWORD *)v27;
          *(_QWORD *)&v70 = v27;
          *((_QWORD *)&v70 + 1) = v29;
          v68 = v70;
          Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(EventMonitorManager, (__int64)&v68, 2u, v28);
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::DTraceManager::ProcessInfo>>>,std::_Iterator_base0>::operator++(&v63);
          v26 = v63;
        }
      }
    }
    catch ( wil::ResultException *v75 )
    {
      v33 = &v49;
      v31 = v75;
      if ( *((_DWORD *)v75 + 8) == -2018574323 )
      {
        if ( a4 || a3 )
        {
          v32 = 0;
          if ( a4 == 1 )
          {
            v32 = 1;
          }
          else if ( a4 == 2 )
          {
            v32 = 2;
          }
          if ( Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(v66, v32) )
          {
            v5 = a4;
            v6 = a3;
            v9 = v67;
            v63 = v66;
            v8 = v65;
            v7 = v69;
            continue;
          }
        }
        if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 32LL) )
        {
          v35 = v69;
          v60 = *(_BYTE *)(v69 + 104);
          LODWORD(v63) = *(_DWORD *)(v69 + 96);
          v67 = (const wchar_t *)(*(_QWORD *)(v35 + 80) - *(_QWORD *)(v35 + 72));
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
            v34,
            (int)&unk_1803AFA8D,
            v22,
            (__int64)v23,
            (__int64)&v67,
            (__int64)&v63,
            (__int64)&v60);
        }
        else
        {
          v35 = v69;
        }
        v36 = 0;
        if ( *(_BYTE *)(v35 + 104) == 2 )
        {
          if ( (_WORD)qword_180404B6A == 3 || (_WORD)qword_180404B6A == 4 )
            v36 = 1;
          if ( !v36 )
          {
            v66 = 0LL;
            TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                          (__int64)v33,
                                          v22,
                                          v23);
            v70 = *(_OWORD *)&off_180349A60;
            Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v70, &v66);
            v42 = v66;
            if ( !v66 )
            {
              if ( (unsigned int)dword_1803FB270 > 2 )
              {
                v67 = (const wchar_t *)"TryInsert";
                *(_QWORD *)&v68 = "sevilleTenant != nullptr";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                  v39,
                  (unsigned __int8 *)&unk_18039A1E5,
                  v40,
                  v41,
                  (const wchar_t **)&v68,
                  &v67);
              }
              if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
              {
                TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    v38,
                                    v43,
                                    v44);
                Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
              }
            }
            if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
              McTemplateU0zqg_EventWriteTransfer(
                v39,
                v38,
                (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180404B6A],
                *(_DWORD *)(v42 + 92),
                a5);
          }
        }
      }
      else if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 32LL) )
      {
        LODWORD(v63) = *((_DWORD *)v31 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (int)&dword_1803FB270,
          (int)&unk_1803AFB68,
          v46,
          v47,
          (__int64)&v63);
      }
      v48 = (const char *)*((unsigned int *)v31 + 8);
      LODWORD(v63) = (_DWORD)v48;
      if ( (int)v48 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A8,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
          v48);
      std::vector<unsigned char>::_Tidy((__int64)v73);
      std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::~_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>((char **)&v71);
      return (unsigned int)v63;
    }
    break;
  }
  std::vector<unsigned char>::_Tidy((__int64)v73);
  std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::~_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>((char **)&v71);
  return 0LL;
}
