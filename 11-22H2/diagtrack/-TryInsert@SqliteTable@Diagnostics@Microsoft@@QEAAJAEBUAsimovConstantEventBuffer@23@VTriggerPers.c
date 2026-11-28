/*
 * XREFs of ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180058130
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180033688 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x180056C88 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000E510 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@@-$_tlgWr.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18003980C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18003A4EC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x180058B3C (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x180059850 (-GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$vector@W4byte@gsl.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180059A50 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@KU-$les.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@1@@Z @ 0x180059A80 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_180059A80.c)
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x180059AF4 (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180062B84 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006E560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x1800C4784 (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$_Try_emplace@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800C82B0 (--$_Try_emplace@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$V@-$map@V-$basic.c)
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@2@AEBV32@AEBKAEA_KEEEHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@AEBV54@AEBKAEA_K$$QEAE55$$QEAHAEA_J@Z @ 0x1801377F8 (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAV-$vector.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::TryInsert(_QWORD *a1, __int64 a2, char a3, char a4, char a5)
{
  char v5; // bl
  char v6; // di
  __int64 v7; // r15
  _QWORD *v8; // rsi
  int v9; // r12d
  Microsoft::Diagnostics::SqliteStatement ***v10; // r13
  __int64 v11; // rax
  __int64 v12; // rcx
  Microsoft::Diagnostics::SqliteStatement *v13; // rax
  int v14; // esi
  __int64 v15; // r8
  int *v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // rcx
  struct Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // rbx
  Microsoft::Diagnostics::SqliteStatement *v22; // rcx
  __int64 v23; // r9
  wil::ResultException *v25; // rdi
  __int64 v26; // rdx
  __int64 *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  char v30; // al
  __int64 **TenantManager; // rax
  int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  _QWORD *v36; // rbx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  int v38; // r8d
  int v39; // r9d
  const char *v40; // r9
  int v41; // [rsp+20h] [rbp-188h]
  __int64 v42; // [rsp+0h] [rbp-1A8h] BYREF
  char v43; // [rsp+70h] [rbp-138h] BYREF
  char v44; // [rsp+71h] [rbp-137h] BYREF
  char v45[6]; // [rsp+72h] [rbp-136h] BYREF
  Microsoft::Diagnostics::SqliteStatement *v46; // [rsp+78h] [rbp-130h] BYREF
  int v47; // [rsp+80h] [rbp-128h]
  _QWORD *v48; // [rsp+88h] [rbp-120h] BYREF
  _QWORD *v49; // [rsp+90h] [rbp-118h] BYREF
  __int128 v50; // [rsp+98h] [rbp-110h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-F8h]
  __int128 v52; // [rsp+C0h] [rbp-E8h] BYREF
  const wchar_t *v53; // [rsp+D0h] [rbp-D8h] BYREF
  __int128 v54; // [rsp+E0h] [rbp-C8h] BYREF
  char *v55; // [rsp+F0h] [rbp-B8h] BYREF
  __int64 v56; // [rsp+F8h] [rbp-B0h]
  __int64 v57; // [rsp+100h] [rbp-A8h]
  _QWORD v58[2]; // [rsp+108h] [rbp-A0h] BYREF
  wil::ResultException *v59; // [rsp+118h] [rbp-90h] BYREF
  _BYTE v60[16]; // [rsp+120h] [rbp-88h] BYREF
  __int64 *v61[3]; // [rsp+130h] [rbp-78h] BYREF
  char *v62[3]; // [rsp+148h] [rbp-60h] BYREF
  char v63; // [rsp+160h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  v48 = a1;
  v49 = a1;
  v51 = a2;
  v9 = 0;
  v47 = 0;
  v10 = (Microsoft::Diagnostics::SqliteStatement ***)(a2 + 112);
  *(_QWORD *)&v54 = a2 + 112;
  v50 = 0LL;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(72LL);
  *(_QWORD *)v11 = v11;
  *(_QWORD *)(v11 + 8) = v11;
  *(_QWORD *)(v11 + 16) = v11;
  *(_WORD *)(v11 + 24) = 257;
  *(_QWORD *)&v50 = v11;
  v53 = (const wchar_t *)(v10 + 1);
  if ( v10[1] )
  {
    v13 = **v10;
    v46 = v13;
    while ( !*((_BYTE *)v13 + 25) )
    {
      v14 = *((_DWORD *)v13 + 16);
      v52 = *(_OWORD *)std::wstring::operator std::wstring_view((char *)v13 + 32, v58);
      v15 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v62, &v52);
      *(_DWORD *)(*(_QWORD *)std::map<std::string,unsigned long>::_Try_emplace<std::string,>(&v50, v60, v15) + 64LL) = v14;
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v62);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v46);
      v13 = v46;
    }
    v8 = v48;
  }
  Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts(v12, &v55, &v50);
  while ( 2 )
  {
    *(_QWORD *)&v52 = GetTickCount64();
    v58[0] = v56
           - (_QWORD)v55
           + 16
           + *(_QWORD *)(v7 + 80)
           - *(_QWORD *)(v7 + 72)
           + *(_QWORD *)(v7 + 24)
           + *(_QWORD *)(v7 + 56);
    v46 = (Microsoft::Diagnostics::SqliteStatement *)v8[7];
    LODWORD(v48) = 0;
    v44 = v6;
    v45[0] = v5;
    v43 = *(_BYTE *)(v7 + 104);
    v16 = (int *)v46;
    try
    {
      Microsoft::Diagnostics::SqliteStatement::BindCol(v46);
      Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,std::string const &,std::vector<enum gsl::byte> &,std::vector<enum gsl::byte> const &,unsigned long const &,unsigned __int64 &,unsigned char,unsigned char,unsigned char,int,__int64 &>(
        (Microsoft::Diagnostics::SqliteStatement *)v16,
        (__int64)&v55,
        v7 + 72,
        v7 + 96,
        (__int64)&v52,
        (__int64)&v43,
        (__int64)v45,
        (__int64)&v44,
        (__int64)&v48,
        (__int64)v58);
      Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
        (Microsoft::Diagnostics::SqliteBoundStatement *)v61,
        *(struct sqlite3_stmt **)v16,
        v16[10]);
      v47 = v9 | 1;
      Microsoft::Diagnostics::SqliteBoundStatement::Step(v61, (__int64)v62);
      if ( v63 )
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v62);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v61);
      v17 = v8[1];
      *(double *)(v17 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v17)
                            * 100.0
                            / (double)*(int *)(v17 + 8);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 144LL))(*v8);
      if ( (unsigned int)dword_18044F228 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 32LL) )
      {
        v43 = *(_BYTE *)(v7 + 104);
        LODWORD(v48) = 0;
        LODWORD(v46) = *(_DWORD *)(v7 + 96);
        *(_QWORD *)&v52 = *(_QWORD *)(v7 + 80) - *(_QWORD *)(v7 + 72);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v20,
          (int)&unk_1803FCEF7,
          v18,
          (__int64)v19,
          (__int64)&v52,
          (__int64)&v46,
          (__int64)&v48,
          (__int64)&v43);
      }
      if ( *(_QWORD *)v53 )
      {
        EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        v22 = **v10;
        v46 = v22;
        while ( !*((_BYTE *)v22 + 25) )
        {
          v52 = *(_OWORD *)std::wstring::operator std::wstring_view((char *)v22 + 32, v60);
          Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(EventMonitorManager, &v52, 2LL, v23);
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v46);
          v22 = v46;
        }
      }
    }
    catch ( wil::ResultException *v59 )
    {
      v27 = &v42;
      v25 = v59;
      if ( *((_DWORD *)v59 + 8) == -2018574323 )
      {
        if ( a4 || a3 )
        {
          v26 = 0LL;
          if ( a4 == 1 )
          {
            v26 = 1LL;
          }
          else if ( a4 == 2 )
          {
            v26 = 2LL;
          }
          if ( (unsigned __int8)Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(v49, v26) )
          {
            v5 = a4;
            v6 = a3;
            v10 = (Microsoft::Diagnostics::SqliteStatement ***)v54;
            v9 = v47;
            v8 = v49;
            v7 = v51;
            continue;
          }
        }
        if ( (unsigned int)dword_18044F228 > 2 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 32LL) )
        {
          v29 = v51;
          v43 = *(_BYTE *)(v51 + 104);
          LODWORD(v46) = *(_DWORD *)(v51 + 96);
          *(_QWORD *)&v54 = *(_QWORD *)(v29 + 80) - *(_QWORD *)(v29 + 72);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
            v28,
            (int)&unk_1803FCF6E,
            v18,
            (__int64)v19,
            (__int64)&v54,
            (__int64)&v46,
            (__int64)&v43);
        }
        else
        {
          v29 = v51;
        }
        v30 = 0;
        if ( *(_BYTE *)(v29 + 104) == 2 )
        {
          if ( (_WORD)qword_18045929A == 3 || (_WORD)qword_18045929A == 4 )
            v30 = 1;
          if ( !v30 )
          {
            v49 = 0LL;
            TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                          (__int64)v27,
                                          v18,
                                          v19);
            v54 = *(_OWORD *)&off_18038A380;
            Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v54, &v49);
            v36 = v49;
            if ( !v49 )
            {
              if ( (unsigned int)dword_18044F228 > 2 )
              {
                *(_QWORD *)&v54 = "TryInsert";
                v53 = (const wchar_t *)"sevilleTenant != nullptr";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                  v33,
                  (int)&unk_1803E353E,
                  v34,
                  v35,
                  &v53,
                  (const wchar_t **)&v54);
              }
              if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
              {
                TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
                Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
              }
            }
            if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
              McTemplateU0zqg_EventWriteTransfer(
                (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
                v32,
                (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045929A],
                *((_DWORD *)v36 + 23),
                a5);
          }
        }
      }
      else if ( (unsigned int)dword_18044F228 > 2 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 32LL) )
      {
        LODWORD(v46) = *((_DWORD *)v25 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (unsigned int)&dword_18044F228,
          (unsigned int)&unk_1803FCFD2,
          v38,
          v39,
          (__int64)&v46);
      }
      v40 = (const char *)*((unsigned int *)v25 + 8);
      LODWORD(v46) = (_DWORD)v40;
      if ( (int)v40 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A8,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
          v40,
          v41);
      std::vector<unsigned char>::_Tidy(&v55);
      std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::~_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>(&v50);
      return (unsigned int)v46;
    }
    break;
  }
  if ( v55 )
  {
    std::_Deallocate<16,0>(v55, v57 - (_QWORD)v55);
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,unsigned long>,void *>>>(
    &v50,
    &v50,
    *(_QWORD *)(v50 + 8));
  std::_Deallocate<16,0>((char *)v50, 0x48uLL);
  return 0LL;
}
