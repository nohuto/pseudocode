/*
 * XREFs of ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180108530
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800504BC (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??0?$_Hash@V?$_Uset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA@$$QEAV01@@Z @ 0x1801087CC (--0-$_Hash@V-$_Uset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$_.c)
 *     std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_3dd87f39f3e887fd2cfb9432cc7f765c___ @ 0x1801088E0 (std--remove_if_std--_Deque_iterator_std--_Deque_val_std--_Deque_simple_types_std--unique_ptr_Mic.c)
 *     ??$make_unique@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@V?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@6@$0A@@std@@YA?AV?$unique_ptr@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@0@$$QEAV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@0@@Z @ 0x180108A54 (--$make_unique@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$map@U-$pa.c)
 *     ??$emplace_back@V?$unique_ptr@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180108AAC (--$emplace_back@V-$unique_ptr@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Micros.c)
 *     ?erase@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180108D24 (-erase@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defau.c)
 *     ??1?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013760C (--1-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defa.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___ @ 0x1802B5188 (std--remove_if_std--_Deque_iterator_std--_Deque_val_std--_Deque_simple_types_std--u_ea_1802B5188.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  const char *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // r8
  _QWORD **v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rdx
  char *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  _QWORD **v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rdx
  __int128 v15; // [rsp+20h] [rbp-78h] BYREF
  __int64 v16; // [rsp+30h] [rbp-68h]
  __int128 v17; // [rsp+38h] [rbp-60h] BYREF
  __int64 v18; // [rsp+48h] [rbp-50h]
  __int128 v19; // [rsp+50h] [rbp-48h] BYREF
  __int64 v20; // [rsp+60h] [rbp-38h]
  _BYTE v21[48]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  void (__fastcall ***v23)(_QWORD, __int64); // [rsp+A0h] [rbp+8h] BYREF
  struct _Mtx_internal_imp_t *v24; // [rsp+A8h] [rbp+10h]

  v2 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1680);
  v24 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1680);
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1680));
  try
  {
    if ( *((_QWORD *)this + 199) != *((_QWORD *)this + 200) || *((_QWORD *)this + 198) )
    {
      std::make_unique<Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem,std::map<std::pair<std::string,unsigned long>,std::pair<std::string,std::string>>,std::vector<std::pair<unsigned long,unsigned long>>,0>(
        &v23,
        (char *)this + 1576);
      v4 = *((_QWORD *)this + 231);
      v5 = v4 + *((_QWORD *)this + 232);
      v6 = (_QWORD **)*((_QWORD *)this + 228);
      v19 = 0LL;
      if ( v6 && *v6 )
        *(_QWORD *)&v19 = **v6;
      v20 = v5;
      v16 = v5;
      v15 = (unsigned __int64)v6;
      v18 = v4;
      v17 = (unsigned __int64)v6;
      v7 = std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___(
             v21,
             &v17,
             &v15);
      v17 = 0LL;
      if ( *(_QWORD *)v7 )
      {
        v8 = **(_QWORD ***)v7;
        if ( v8 )
          *(_QWORD *)&v17 = *v8;
      }
      v18 = *(_QWORD *)(v7 + 16);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::erase(
        (char *)this + 1824,
        &v15,
        &v17,
        &v19);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem>>(
        (char *)this + 1824,
        &v23);
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 20);
      std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>(&v23);
    }
    if ( *((_QWORD *)this + 204) )
    {
      v9 = (char *)operator new(0x50uLL);
      v23 = (void (__fastcall ***)(_QWORD, __int64))v9;
      *((_WORD *)v9 + 4) = 2;
      *(_QWORD *)v9 = &Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem::`vftable';
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>(
        v9 + 16,
        (char *)this + 1616);
      v23 = (void (__fastcall ***)(_QWORD, __int64))v9;
      v10 = *((_QWORD *)this + 231);
      v11 = v10 + *((_QWORD *)this + 232);
      v12 = (_QWORD **)*((_QWORD *)this + 228);
      v15 = 0LL;
      if ( v12 && *v12 )
        *(_QWORD *)&v15 = **v12;
      v16 = v11;
      v20 = v11;
      v19 = (unsigned __int64)v12;
      v18 = v10;
      v17 = (unsigned __int64)v12;
      v13 = std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_3dd87f39f3e887fd2cfb9432cc7f765c___(
              v21,
              &v17,
              &v19);
      v19 = 0LL;
      if ( *(_QWORD *)v13 )
      {
        v14 = **(_QWORD ***)v13;
        if ( v14 )
          *(_QWORD *)&v19 = *v14;
      }
      v20 = *(_QWORD *)(v13 + 16);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::erase(
        (char *)this + 1824,
        &v17,
        &v19,
        &v15);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem>>(
        (char *)this + 1824,
        &v23);
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 20);
      if ( v23 )
        (**v23)(v23, 1LL);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x488,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      v3);
    v2 = v24;
  }
  _Mtx_unlock(v2);
}
