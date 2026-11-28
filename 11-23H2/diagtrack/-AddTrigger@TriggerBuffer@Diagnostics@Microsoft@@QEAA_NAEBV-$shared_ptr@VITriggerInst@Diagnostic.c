/*
 * XREFs of ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C44C8
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180252C0C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028A258 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18006A030 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18006AE14 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU-.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800759D0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075ACC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801334A4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015200C (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180220D88 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 *     memcmp_0 @ 0x18034577C (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::TriggerBuffer::AddTrigger(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // r12
  int v5; // eax
  __int64 v6; // r13
  unsigned __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rsi
  int v12; // eax
  __int64 *v13; // r15
  __int64 inserted; // r14
  __int64 v15; // rbx
  __int64 v16; // rbx
  _QWORD *v17; // rax
  int v18; // eax
  unsigned __int64 v19; // r14
  _WORD *v20; // rbx
  __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  char v23; // al
  BOOL v24; // eax
  const char *v25; // r9
  wil::details::in1diag3 *v26; // rcx
  void *v28; // r9
  int v29; // eax
  __int128 v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v32[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v33[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v34[2]; // [rsp+88h] [rbp-78h] BYREF
  char v35; // [rsp+98h] [rbp-68h]
  __int64 v36; // [rsp+A0h] [rbp-60h]
  char v37; // [rsp+A8h] [rbp-58h]
  int v38[4]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v39[139]; // [rsp+C0h] [rbp-40h] BYREF
  int v40[4]; // [rsp+518h] [rbp+418h] BYREF
  int v41; // [rsp+530h] [rbp+430h]
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+498h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 48);
  v34[1] = a1 + 48;
  v35 = 0;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 48));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    goto LABEL_29;
  }
  v6 = 1LL;
  v35 = 1;
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 < *(_QWORD *)(a1 + 40) )
  {
    if ( *(_QWORD *)(a1 + 16) <= v7 + 1 )
      std::deque<Microsoft::Diagnostics::IdleSample>::_Growmap(a1);
    v8 = *(_QWORD *)(a1 + 16) - 1LL;
    v9 = *(_QWORD *)(a1 + 24) & v8;
    *(_QWORD *)(a1 + 24) = v9;
    v10 = (*(_QWORD *)(a1 + 32) + v9) & v8;
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v10) )
      goto LABEL_32;
    while ( 1 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8 * v10),
        a2);
      *(_QWORD *)(a1 + 32) += v6;
      v11 = *(_QWORD *)(a1 + 136);
      if ( !v11 )
        break;
      v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 80LL))(*a2);
      v36 = v11;
      v37 = 0;
      v12 = _Mtx_lock((_Mtx_t)v11);
      if ( v12 )
      {
        std::_Throw_C_error(v12);
      }
      else
      {
        v37 = 1;
        v13 = (__int64 *)(v11 + 80);
        inserted = *(_QWORD *)(v11 + 80);
        v15 = *(_QWORD *)(inserted + 8);
        *(_QWORD *)v33 = v15;
        v33[2] = 0;
        while ( !*(_BYTE *)(v15 + 25) )
        {
          *(_QWORD *)v33 = v15;
          if ( memcmp_0((const void *)(v15 + 28), (const void *)v6, 0x10uLL) < 0 )
          {
            v33[2] = 0;
            v15 = *(_QWORD *)(v15 + 16);
          }
          else
          {
            v33[2] = 1;
            inserted = v15;
            v15 = *(_QWORD *)v15;
          }
        }
        if ( *(_BYTE *)(inserted + 25) || memcmp_0((const void *)v6, (const void *)(inserted + 28), 0x10uLL) < 0 )
        {
          std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_grow_by_1(v11 + 80);
          v16 = *v13;
          v30 = (unsigned __int64)v13;
          v17 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
          *(_OWORD *)((char *)v17 + 28) = *(_OWORD *)v6;
          *((_DWORD *)v17 + 11) = 0;
          *v17 = v16;
          v17[1] = v16;
          v17[2] = v16;
          *((_WORD *)v17 + 12) = 0;
          v30 = *(_OWORD *)v33;
          inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(
                       (_QWORD *)(v11 + 80),
                       (__int64)&v30,
                       (__int64)v17);
        }
        v6 = 1LL;
        ++*(_DWORD *)(inserted + 44);
        a2 = *(_QWORD **)(v11 + 168);
        v10 = (__int64)(a2 + 6);
        v18 = _Mtx_lock((_Mtx_t)(a2 + 6));
        if ( !v18 )
        {
          v19 = a2[4];
          _Mtx_unlock((_Mtx_t)v10);
          v34[0] = v19;
          v20 = (_WORD *)(v11 + 152);
          if ( *(_WORD *)(v11 + 152) <= 1u
            || v19 >= *(_QWORD *)(*(_QWORD *)(v11 + 128) + 8LL * (unsigned __int16)*v20 - 16) )
          {
            v21 = *(_QWORD *)(v11 + 128);
            v22 = (unsigned __int16)*v20;
            if ( v22 >= (*(_QWORD *)(v11 + 136) - v21) >> 3 )
              goto LABEL_14;
            v23 = 1;
            if ( v19 < *(_QWORD *)(v21 + 8 * v22) )
              goto LABEL_14;
          }
          else
          {
            v31[0] = (__int64)L"TriggerBufferMonitor_RecoverAtTriggerBuffer_0";
            v31[1] = 45LL;
            v30 = *(_OWORD *)v31;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v38,
              (__int64)&v30,
              0x1000000LL,
              0x400000000000LL,
              0,
              0,
              0);
            *(_QWORD *)&v30 = L"Index";
            *((_QWORD *)&v30 + 1) = 5LL;
            v31[0] = (__int64)L"Index";
            v31[1] = 5LL;
            *(_OWORD *)v32 = *(_OWORD *)v40;
            JsonBuilder::AddValue(v39, v33, 0, (__int64)v32, (char *)v31, 0xF6u, 2u, (char *)(v11 + 152));
            v31[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
            if ( v31[0] && v41 )
            {
              *(_OWORD *)v32 = v30;
              Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
                (__int64)v38,
                v33,
                (__int64)v40,
                (__m128i *)v32,
                v31);
            }
            v28 = (void *)(*(_QWORD *)(v11 + 128) - 16LL + 8LL * (unsigned __int16)*v20);
            *(_QWORD *)&v30 = L"Threshold";
            *((_QWORD *)&v30 + 1) = 9LL;
            *(_OWORD *)v32 = v30;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (int)v38,
              (__int64)v40,
              (__m128i *)v32,
              v28);
            *(_QWORD *)&v30 = L"TriggerCount";
            *((_QWORD *)&v30 + 1) = 12LL;
            *(_OWORD *)v32 = v30;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (int)v38,
              (__int64)v40,
              (__m128i *)v32,
              v34);
            v29 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
                    0);
            if ( v29 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x36,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
                (const char *)(unsigned int)v29);
            --*v20;
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v38);
LABEL_14:
            v23 = 0;
          }
          if ( v23 )
            Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer((Microsoft::Diagnostics::TriggerBufferMonitor *)v11);
          _Mtx_unlock((_Mtx_t)v11);
          break;
        }
      }
      std::_Throw_C_error(v18);
LABEL_32:
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v10) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
    }
    v24 = SetEvent(*(HANDLE *)(a1 + 128));
    v26 = retaddr;
    if ( v24 )
    {
      _Mtx_unlock(v4);
      return v6;
    }
LABEL_29:
    wil::details::in1diag3::_FailFast_GetLastError(
      v26,
      (void *)0x92D,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v25);
  }
  _Mtx_unlock(v4);
  return 0;
}
