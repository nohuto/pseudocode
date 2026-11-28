/*
 * XREFs of ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800332A4
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180036D88 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800DC234 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x1800DD0E8 (-MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@@Z @ 0x1800011D0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapSz@_W@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180003944 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x1800139B0 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180013BC0 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180014BC0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x180033D80 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180038640 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x180061B50 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180095B80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800E5250 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z @ 0x1801227C8 (--$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180223728 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
bool __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(__int64 a1, _QWORD *a2)
{
  int v4; // r15d
  Microsoft::Diagnostics::ScenarioStateModelInst *v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // r13
  std::_Ref_count_base *v8; // rsi
  __int64 v9; // r8
  unsigned int v10; // eax
  size_t v11; // r15
  void *v12; // rdi
  HANDLE ProcessHeap; // rax
  char v15; // si
  __int64 v16; // rax
  __int64 v17; // r15
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  EVENT_DESCRIPTOR *v22; // r13
  __int64 v23; // rax
  const WCHAR *v24; // r15
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdx
  unsigned int v28; // eax
  unsigned int v29; // eax
  LPVOID v30; // rdx
  __int64 v31; // r8
  unsigned int v32; // r9d
  char v33; // r10
  __int64 v34; // rcx
  __int64 v35; // rax
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  _QWORD *v38; // rax
  const wchar_t *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  _QWORD *v43; // rax
  int v44; // eax
  int UserDataCount; // [rsp+20h] [rbp-678h]
  unsigned __int8 v46; // [rsp+40h] [rbp-658h] BYREF
  char v47; // [rsp+41h] [rbp-657h]
  char v48; // [rsp+42h] [rbp-656h]
  char v49; // [rsp+43h] [rbp-655h] BYREF
  char v50; // [rsp+44h] [rbp-654h] BYREF
  unsigned int v51; // [rsp+48h] [rbp-650h]
  std::_Ref_count_base *v52; // [rsp+50h] [rbp-648h] BYREF
  EVENT_DESCRIPTOR v53; // [rsp+60h] [rbp-638h] BYREF
  EVENT_DESCRIPTOR v54; // [rsp+70h] [rbp-628h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-618h] BYREF
  void **v56; // [rsp+90h] [rbp-608h] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-600h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-5F8h]
  char v59; // [rsp+A8h] [rbp-5F0h]
  const char *v60; // [rsp+B0h] [rbp-5E8h]
  __int64 v61; // [rsp+B8h] [rbp-5E0h]
  int v62; // [rsp+C0h] [rbp-5D8h]
  int v63; // [rsp+C4h] [rbp-5D4h]
  char v64; // [rsp+C8h] [rbp-5D0h]
  __int128 v65; // [rsp+D0h] [rbp-5C8h] BYREF
  EVENT_DESCRIPTOR v66; // [rsp+E0h] [rbp-5B8h] BYREF
  EVENT_DESCRIPTOR v67; // [rsp+F0h] [rbp-5A8h]
  __int128 v68; // [rsp+100h] [rbp-598h]
  wil::ResultException *v69; // [rsp+110h] [rbp-588h] BYREF
  EVENT_DESCRIPTOR v70; // [rsp+120h] [rbp-578h] BYREF
  __int64 v71; // [rsp+130h] [rbp-568h]
  unsigned __int64 v72; // [rsp+138h] [rbp-560h]
  _QWORD v73[4]; // [rsp+140h] [rbp-558h] BYREF
  _QWORD v74[4]; // [rsp+160h] [rbp-538h] BYREF
  _BYTE v75[1056]; // [rsp+180h] [rbp-518h] BYREF
  __int64 v76; // [rsp+5A0h] [rbp-F8h] BYREF
  void *UserData; // [rsp+5E0h] [rbp-B8h] BYREF
  int v78; // [rsp+5E8h] [rbp-B0h]
  int v79; // [rsp+5ECh] [rbp-ACh]
  void *v80; // [rsp+5F0h] [rbp-A8h]
  int v81; // [rsp+5F8h] [rbp-A0h]
  int v82; // [rsp+5FCh] [rbp-9Ch]
  __int64 *v83; // [rsp+600h] [rbp-98h]
  __int64 v84; // [rsp+608h] [rbp-90h]
  _QWORD *v85; // [rsp+610h] [rbp-88h]
  __int64 v86; // [rsp+618h] [rbp-80h] BYREF
  const WCHAR *v87; // [rsp+620h] [rbp-78h]
  __int64 v88; // [rsp+628h] [rbp-70h]
  EVENT_DESCRIPTOR *v89; // [rsp+630h] [rbp-68h]
  __int64 v90; // [rsp+638h] [rbp-60h]
  __int64 v91; // [rsp+640h] [rbp-58h]
  __int64 v92; // [rsp+648h] [rbp-50h]
  __int64 v93; // [rsp+650h] [rbp-48h]
  __int64 v94; // [rsp+658h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+698h] [rbp+0h]

  try
  {
    *(_QWORD *)&v67.Id = a1;
    v4 = 0;
    v51 = 0;
    v68 = 0LL;
    v5 = *(Microsoft::Diagnostics::ScenarioStateModelInst **)(a1 + 48);
    v48 = *((_BYTE *)v5 + 72);
    v6 = (_QWORD *)Microsoft::Diagnostics::ScenarioStateModelInst::ApplyTrigger(v5);
    *(_QWORD *)&v54.Id = *v6;
    v7 = *(_QWORD **)&v54.Id;
    v52 = (std::_Ref_count_base *)v6[1];
    v8 = v52;
    *v6 = 0LL;
    v6[1] = 0LL;
    *(_QWORD *)&v68 = v7;
    *((_QWORD *)&v68 + 1) = v8;
    if ( *((_QWORD *)&v65 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v65 + 1));
    if ( v7 )
    {
      v47 = *(_BYTE *)(*(_QWORD *)(a1 + 48) + 72LL);
      if ( dword_1803FB270 && (qword_1803FB280 & 2) != 0 && (qword_1803FB288 & 2) == qword_1803FB288 )
      {
        lpMem = 0LL;
        v58 = 0LL;
        v59 = 0;
        v60 = "\r\n";
        v61 = 2LL;
        v62 = 2;
        v64 = 0;
        v56 = &UtcJsonRenderer::`vftable';
        JsonInternal::PodVector<char>::reserve(&lpMem);
        v30 = 0LL;
        v31 = 0LL;
        v15 = 1;
        if ( *a2 )
        {
          *(_QWORD *)&v53.Id = *a2 + 8LL;
          LODWORD(v53.Keyword) = 0;
          LODWORD(v58) = 0;
          v63 = 0;
          JsonRenderer::RenderStructure((JsonRenderer *)&v56, (__int64 **)&v53, 1);
          v46 = 0;
          JsonInternal::PodVector<char>::push_back((__int64)&lpMem, &v46);
          v31 = (unsigned int)(v58 - 1);
          v30 = lpMem;
        }
        v32 = dword_1803FB270;
        if ( (unsigned int)dword_1803FB270 > 5 )
        {
          v33 = qword_1803FB280;
          v34 = qword_1803FB288;
          if ( (qword_1803FB280 & 2) != 0 && (qword_1803FB288 & 2) == qword_1803FB288 )
          {
            v38 = (_QWORD *)std::string::string(v74, v30, v31);
            if ( v38[3] >= 0x10uLL )
              v38 = (_QWORD *)*v38;
            *(_QWORD *)&v66.Id = v38;
            if ( *a2 )
            {
              v39 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a2 + 72LL))(*a2, v73);
              v4 = 1;
              v51 = 1;
              if ( *((_QWORD *)v39 + 3) >= 8uLL )
                v39 = *(const wchar_t **)v39;
            }
            else
            {
              v39 = L"<triggerless transition>";
            }
            *(_QWORD *)&v70.Id = v39;
            *(_QWORD *)&EventDescriptor.Id = a1 + 12;
            *(_QWORD *)&v54.Id = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapSz<char>>(
              v40,
              byte_1803A5625,
              v41,
              v42,
              (__int64 *)&v54,
              (__int64 *)&EventDescriptor,
              (const WCHAR **)&v70,
              (const wchar_t **)&v66);
            if ( (v4 & 1) != 0 )
            {
              v51 = v4 & 0xFFFFFFFE;
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v73);
            }
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v74);
            v34 = qword_1803FB288;
            v33 = qword_1803FB280;
            v32 = dword_1803FB270;
          }
          if ( v32 > 5 && (v33 & 2) != 0 && (v34 & 2) == v34 )
          {
            v35 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(**(_QWORD **)(a1 + 56) + 72LL))(
                    *(_QWORD *)(a1 + 56),
                    v30,
                    v31);
            v49 = v47;
            v50 = v48;
            v36 = v7 + 2;
            v37 = v7[4];
            if ( v7[5] >= 8uLL )
              v36 = (_QWORD *)*v36;
            v93 = a1 + 12;
            v94 = 16LL;
            v91 = v35;
            v92 = 16LL;
            v89 = (EVENT_DESCRIPTOR *)&v49;
            v90 = 1LL;
            v87 = (const WCHAR *)&v50;
            v88 = 1LL;
            v83 = &v86;
            v84 = 2LL;
            v85 = v36;
            v86 = (unsigned __int16)(2 * v37);
            *(_DWORD *)&v54.Id = 184549376;
            *(_DWORD *)&v54.Level = 5;
            v54.Keyword = 2LL;
            UserData = off_1803FB278;
            v78 = *(unsigned __int16 *)off_1803FB278;
            v79 = 2;
            v80 = &unk_1803A55B9;
            v81 = 107;
            v82 = 1;
            v51 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EventWriteTransfer(RegHandle, &v54, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
        JsonInternal::PodVectorBase::Deallocate(lpMem);
      }
      else
      {
        v15 = 1;
      }
      v16 = *a2;
      if ( *a2 )
      {
        if ( (*(_BYTE *)(v16 + 640) & 3) == 0 && (unsigned __int8)(*(_BYTE *)(v16 + 272) - 1) > 1u )
          v15 = 0;
        v17 = v7[13];
        v18 = v7[14];
        *(_QWORD *)&v54.Id = v18;
        while ( v17 != v18 )
        {
          if ( v15 )
          {
            *(_QWORD *)&v53.Id = L"<PiiBlocked>";
            v53.Keyword = 12LL;
            v70 = v53;
            Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(a1, *(unsigned __int16 *)(v17 + 24), &v70);
          }
          else
          {
            std::wstring::wstring(v73, L"<NotFound>");
            Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(*a2, v17, v73);
            v43 = v73;
            if ( v73[3] >= 8uLL )
              v43 = (_QWORD *)v73[0];
            *(_QWORD *)&EventDescriptor.Id = v43;
            EventDescriptor.Keyword = v73[2];
            v70 = EventDescriptor;
            Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(a1, *(unsigned __int16 *)(v17 + 24), &v70);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v73);
          }
          v17 += 32LL;
          v18 = *(_QWORD *)&v54.Id;
        }
      }
      if ( (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(a1 + 48) + 72LL) + 5) <= 2u )
      {
        GetSystemTimeAsFileTime((LPFILETIME)(a1 + 36));
        if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 2) != 0 && (qword_1803FB288 & 2) == qword_1803FB288 )
        {
          *(_QWORD *)&v54.Id = *(unsigned int *)(a1 + 36);
          *(_QWORD *)&EventDescriptor.Id = a1 + 12;
          *(_QWORD *)&v70.Id = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
            v19,
            byte_1803A54EA,
            v20,
            v21,
            (__int64 *)&v70,
            (__int64 *)&EventDescriptor,
            (__int64)&v54);
        }
      }
      goto LABEL_15;
    }
    if ( *a2 && dword_1803FB270 && (qword_1803FB280 & 2) != 0 && (qword_1803FB288 & 2) == qword_1803FB288 )
    {
      lpMem = 0LL;
      v58 = 0LL;
      v59 = 0;
      v60 = "\r\n";
      v61 = 2LL;
      v62 = 2;
      v64 = 0;
      v56 = &UtcJsonRenderer::`vftable';
      JsonInternal::PodVector<char>::reserve(&lpMem);
      *(_QWORD *)&v53.Id = *a2 + 8LL;
      LODWORD(v53.Keyword) = 0;
      LODWORD(v58) = 0;
      v63 = 0;
      JsonRenderer::RenderStructure((JsonRenderer *)&v56, (__int64 **)&v53, 1);
      v10 = v58;
      if ( (_DWORD)v58 == HIDWORD(v58) )
      {
        JsonInternal::PodVector<char>::GrowTo((__int64)&lpMem, HIDWORD(v58) + 1);
        v10 = v58;
      }
      *((_BYTE *)lpMem + v10) = 0;
      LODWORD(v58) = v58 + 1;
      v11 = (unsigned int)(v58 - 1);
      if ( (unsigned int)dword_1803FB270 > 5 && (qword_1803FB280 & 2) != 0 && (qword_1803FB288 & 2) == qword_1803FB288 )
      {
        v71 = 0LL;
        v72 = 15LL;
        LOBYTE(v70.Id) = 0;
        if ( v11 > 0xF )
        {
          std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(&v70, v11, v9, lpMem);
        }
        else
        {
          v71 = (unsigned int)(v58 - 1);
          memmove_0(&v70, lpMem, v11);
          *((_BYTE *)&v70.Id + v11) = 0;
        }
        v22 = &v70;
        if ( v72 >= 0x10 )
          v22 = *(EVENT_DESCRIPTOR **)&v70.Id;
        v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a2 + 72LL))(*a2, v73);
        v24 = (const WCHAR *)v23;
        if ( *(_QWORD *)(v23 + 24) >= 8uLL )
          v24 = *(const WCHAR **)v23;
        v25 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
        v26 = -1LL;
        if ( v22 )
        {
          v27 = -1LL;
          do
            ++v27;
          while ( *((_BYTE *)&v22->Id + v27) );
          v28 = v27 + 1;
        }
        else
        {
          v22 = (EVENT_DESCRIPTOR *)&word_18035D8AA;
          v28 = 1;
        }
        v89 = v22;
        v90 = v28;
        if ( v24 )
        {
          do
            ++v26;
          while ( v24[v26] );
          v29 = 2 * v26 + 2;
        }
        else
        {
          v24 = &LocaleName;
          v29 = 2;
        }
        v87 = v24;
        v88 = v29;
        v85 = (_QWORD *)(a1 + 12);
        v86 = 16LL;
        v83 = (__int64 *)v25;
        v84 = 16LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 2LL;
        UserData = off_1803FB278;
        v78 = *(unsigned __int16 *)off_1803FB278;
        v79 = 2;
        v80 = &unk_1803A5550;
        v81 = 93;
        v82 = 1;
        v51 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v73);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v70);
        v7 = *(_QWORD **)&v54.Id;
      }
      v12 = lpMem;
      if ( lpMem )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
      }
LABEL_15:
      v8 = v52;
    }
  }
  catch ( wil::ResultException *v69 )
  {
    if ( *((_DWORD *)v69 + 8) == -2017128423 )
    {
      *(_QWORD *)&v66.Id = L"FilterInvalid_0";
      v66.Keyword = 15LL;
      v53 = v66;
      Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (unsigned int)v75,
        (unsigned int)&v53,
        0x1000000,
        0,
        0,
        0);
      Microsoft::Diagnostics::ScenarioInst::GetId(*(Microsoft::Diagnostics::ScenarioInst **)&v67.Id);
      *(_QWORD *)&v67.Id = L"ScenarioId";
      v67.Keyword = 10LL;
      v53 = v67;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v75);
      v74[0] = L"ScenarioInstanceId";
      v74[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v75);
      *(_QWORD *)&v65 = L"Filter";
      *((_QWORD *)&v65 + 1) = 6LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v75, &v76, &v65, &unk_180402778);
      v65 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v52, &v65);
      v44 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v75);
      if ( v44 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2DF,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)(unsigned int)v44,
          UserDataCount);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v75);
    }
    v8 = (std::_Ref_count_base *)*((_QWORD *)&v68 + 1);
    v7 = (_QWORD *)v68;
  }
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return v7 != 0LL;
}
