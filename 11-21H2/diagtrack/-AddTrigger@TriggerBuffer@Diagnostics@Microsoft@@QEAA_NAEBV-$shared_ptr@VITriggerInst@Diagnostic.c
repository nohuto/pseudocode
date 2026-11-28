/*
 * XREFs of ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180050EEC
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180243DC8 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18026BE28 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18004F594 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004F5BC (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU-.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180051400 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180051DBC (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree_temp_node@V-$.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x18007953C (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180216AF8 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::TriggerBuffer::AddTrigger(__int64 a1, struct _Mtx_internal_imp_t *a2)
{
  struct _Mtx_internal_imp_t *v4; // r12
  int v5; // eax
  __int64 v6; // r13
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 inserted; // r14
  __int64 v16; // rsi
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // r14
  int v21; // eax
  unsigned __int64 v22; // r14
  _WORD *v23; // rsi
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  char v26; // al
  BOOL v27; // eax
  const char *v28; // r9
  wil::details::in1diag3 *v29; // rcx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  int v35; // [rsp+20h] [rbp-E0h]
  __int128 v36; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v37; // [rsp+50h] [rbp-B0h] BYREF
  struct _Mtx_internal_imp_t *v38; // [rsp+60h] [rbp-A0h]
  char v39; // [rsp+68h] [rbp-98h]
  __int128 v40; // [rsp+70h] [rbp-90h]
  __int64 v41; // [rsp+88h] [rbp-78h]
  char v42; // [rsp+90h] [rbp-70h]
  __int128 v43; // [rsp+A0h] [rbp-60h]
  __int128 v44; // [rsp+B0h] [rbp-50h]
  __int128 v45; // [rsp+C0h] [rbp-40h]
  __int128 v46; // [rsp+D0h] [rbp-30h]
  _BYTE v47[912]; // [rsp+E0h] [rbp-20h] BYREF
  void **v48; // [rsp+470h] [rbp+370h]
  _BYTE v49[64]; // [rsp+480h] [rbp+380h] BYREF
  _BYTE v50[64]; // [rsp+4C0h] [rbp+3C0h] BYREF
  _BYTE v51[64]; // [rsp+500h] [rbp+400h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+488h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 48);
  v38 = (struct _Mtx_internal_imp_t *)(a1 + 48);
  v39 = 0;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 48));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    goto LABEL_33;
  }
  v6 = 1LL;
  v39 = 1;
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 < *(_QWORD *)(a1 + 40) )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 <= v7 + 1 )
    {
      std::deque<Microsoft::Diagnostics::IdleSample>::_Growmap(a1);
      v8 = *(_QWORD *)(a1 + 16);
      v7 = *(_QWORD *)(a1 + 32);
    }
    v9 = *(_QWORD *)(a1 + 24) & (v8 - 1);
    *(_QWORD *)(a1 + 24) = v9;
    v10 = (v7 + v9) & (v8 - 1);
    v11 = *(_QWORD *)(a1 + 8);
    if ( !*(_QWORD *)(v11 + 8 * v10) )
      goto LABEL_36;
    while ( 1 )
    {
      v12 = *(_QWORD **)(v11 + 8 * v10);
      *v12 = 0LL;
      v12[1] = 0LL;
      v13 = *((_QWORD *)a2 + 1);
      if ( v13 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v13 + 8), v6);
        v4 = v38;
      }
      *v12 = *(_QWORD *)a2;
      v12[1] = *((_QWORD *)a2 + 1);
      *(_QWORD *)(a1 + 32) += v6;
      v10 = *(_QWORD *)(a1 + 136);
      if ( !v10 )
        break;
      v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 16LL))(*(_QWORD *)a2);
      v41 = v10;
      v42 = 0;
      v14 = _Mtx_lock((_Mtx_t)v10);
      if ( v14 )
      {
        std::_Throw_C_error(v14);
      }
      else
      {
        v42 = 1;
        inserted = *(_QWORD *)(v10 + 80);
        v16 = *(_QWORD *)(inserted + 8);
        *(_QWORD *)&v40 = v16;
        DWORD2(v40) = 0;
        while ( !*(_BYTE *)(v16 + 25) )
        {
          *(_QWORD *)&v40 = v16;
          if ( memcmp_0((const void *)(v16 + 28), (const void *)v6, 0x10uLL) < 0 )
          {
            DWORD2(v40) = 0;
            v16 = *(_QWORD *)(v16 + 16);
          }
          else
          {
            DWORD2(v40) = 1;
            inserted = v16;
            v16 = *(_QWORD *)v16;
          }
        }
        if ( *(_BYTE *)(inserted + 25) || memcmp_0((const void *)v6, (const void *)(inserted + 28), 0x10uLL) < 0 )
        {
          std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_grow_by_1(v10 + 80);
          *(_QWORD *)&v37 = v6;
          v18 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,unsigned long>,void *>>>(
                  (unsigned int)&v36,
                  (int)v10 + 80,
                  *(_QWORD *)(v10 + 80),
                  v17,
                  (__int64)&v37);
          v19 = *(_QWORD *)(v18 + 8);
          *(_QWORD *)(v18 + 8) = 0LL;
          if ( *((_QWORD *)&v36 + 1) )
            std::_Deallocate<16,0>(*((_QWORD *)&v36 + 1), 48LL);
          v37 = v40;
          inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(
                       (_QWORD *)(v10 + 80),
                       (__int64)&v37,
                       v19);
        }
        v6 = 1LL;
        ++*(_DWORD *)(inserted + 44);
        v20 = *(_QWORD *)(v10 + 168);
        a2 = (struct _Mtx_internal_imp_t *)(v20 + 48);
        v21 = _Mtx_lock((_Mtx_t)(v20 + 48));
        if ( !v21 )
        {
          v22 = *(_QWORD *)(v20 + 32);
          _Mtx_unlock(a2);
          *(_QWORD *)&v37 = v22;
          v23 = (_WORD *)(v10 + 152);
          if ( *(_WORD *)(v10 + 152) <= 1u
            || v22 >= *(_QWORD *)(*(_QWORD *)(v10 + 128) + 8LL * (unsigned __int16)*v23 - 16) )
          {
            v24 = *(_QWORD *)(v10 + 128);
            v25 = (unsigned __int16)*v23;
            if ( v25 >= (*(_QWORD *)(v10 + 136) - v24) >> 3 )
              goto LABEL_18;
            v26 = 1;
            if ( v22 < *(_QWORD *)(v24 + 8 * v25) )
              goto LABEL_18;
          }
          else
          {
            *(_QWORD *)&v43 = L"TriggerBufferMonitor_RecoverAtTriggerBuffer_0";
            *((_QWORD *)&v43 + 1) = 45LL;
            v36 = v43;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (unsigned int)v47,
              (unsigned int)&v36,
              0x1000000,
              0,
              0,
              0,
              0);
            *(_QWORD *)&v44 = L"Index";
            *((_QWORD *)&v44 + 1) = 5LL;
            v36 = v44;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(v47, v51, &v36, v10 + 152);
            *(_QWORD *)&v45 = L"Threshold";
            *((_QWORD *)&v45 + 1) = 9LL;
            v36 = v45;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (unsigned int)v47,
              (unsigned int)v51);
            *(_QWORD *)&v46 = L"TriggerCount";
            *((_QWORD *)&v46 + 1) = 12LL;
            v36 = v46;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (unsigned int)v47,
              (unsigned int)v51);
            v31 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v47);
            if ( v31 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x36,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
                (const char *)(unsigned int)v31,
                v35);
            --*v23;
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
            v48 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
            Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(
              (Microsoft::Diagnostics::ITriggerInst *)v47,
              v32,
              v33,
              v34);
LABEL_18:
            v26 = 0;
          }
          if ( v26 )
            Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer((Microsoft::Diagnostics::TriggerBufferMonitor *)v10);
          _Mtx_unlock((_Mtx_t)v10);
          break;
        }
      }
      std::_Throw_C_error(v21);
LABEL_36:
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v10) = std::_Allocate<16,std::_Default_allocate_traits,0>(16LL);
      v11 = *(_QWORD *)(a1 + 8);
    }
    v27 = SetEvent(*(HANDLE *)(a1 + 128));
    v29 = retaddr;
    if ( v27 )
    {
      _Mtx_unlock(v4);
      return v6;
    }
LABEL_33:
    wil::details::in1diag3::_FailFast_GetLastError(
      v29,
      (void *)0x91F,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v28);
  }
  _Mtx_unlock(v4);
  return 0;
}
