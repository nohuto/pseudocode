/*
 * XREFs of ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802FC810
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$_Hash@V?$_Uset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA@$$QEAV01@@Z @ 0x1800BB4B0 (--0-$_Hash@V-$_Uset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$_.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800E7884 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??1?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E89F4 (--1-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defa.c)
 *     ??$_Emplace_back_internal@V?$unique_ptr@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAX$$QEAV?$unique_ptr@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180138894 (--$_Emplace_back_internal@V-$unique_ptr@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostic.c)
 *     ??$emplace_back@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?A_T$$QEAV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180138948 (--$emplace_back@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Micr.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ??$make_unique@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$unordered_set@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@$0A@@std@@YA?AV?$unique_ptr@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unordered_set@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@0@@Z @ 0x1802F3204 (--$make_unique@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$unorder.c)
 *     ??$make_unique@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@V?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@6@$0A@@std@@YA?AV?$unique_ptr@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@0@$$QEAV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@0@@Z @ 0x1802F3278 (--$make_unique@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$map@U-$pa.c)
 *     std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_07670c11a29d25c3fbe55750de9edd70___ @ 0x1802F3E14 (std--remove_if_std--_Deque_iterator_std--_Deque_val_std--_Deque_simple_types_std--unique_ptr_Mic.c)
 *     std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_c0c2c1f40f095f74a764a8e61f7d0178___ @ 0x1802F3F14 (std--remove_if_std--_Deque_iterator_std--_Deque_val_std--_Deque_simple_types_std--u_ea_1802F3F14.c)
 *     std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___ @ 0x1802F4014 (std--remove_if_std--_Deque_iterator_std--_Deque_val_std--_Deque_simple_types_std--u_ea_1802F4014.c)
 *     ??0?$unordered_set@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1802F4374 (--0-$unordered_set@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@st.c)
 *     ?erase@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180302394 (-erase@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defau.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  __int64 *v3; // rdx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 **v6; // rax
  const char *v7; // r9
  __int64 *v8; // rdx
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 **v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, __int64); // rdi
  __int64 *v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 **v16; // rax
  __int64 *v17; // [rsp+20h] [rbp-78h] BYREF
  __int64 v18; // [rsp+28h] [rbp-70h]
  __int64 v19; // [rsp+30h] [rbp-68h]
  __int64 *v20; // [rsp+38h] [rbp-60h] BYREF
  __int64 v21; // [rsp+40h] [rbp-58h]
  __int64 *v22; // [rsp+48h] [rbp-50h]
  __int64 *v23; // [rsp+50h] [rbp-48h] BYREF
  __int64 v24; // [rsp+58h] [rbp-40h]
  __int64 *v25; // [rsp+60h] [rbp-38h]
  __int64 *v26[6]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 (__fastcall ***v28)(_QWORD, __int64); // [rsp+A0h] [rbp+8h] BYREF
  struct _Mtx_internal_imp_t *v29; // [rsp+A8h] [rbp+10h]

  v2 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752);
  v29 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752);
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
  try
  {
    if ( *((_QWORD *)this + 200) != *((_QWORD *)this + 201) || *((_QWORD *)this + 199) )
    {
      std::make_unique<Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem,std::map<std::pair<std::string,unsigned long>,std::pair<std::string,std::string>>,std::vector<std::pair<unsigned long,unsigned long>>,0>(
        &v28,
        (__int64)this + 1584,
        (__int64)this + 1600);
      v3 = (__int64 *)*((_QWORD *)this + 240);
      v4 = *((_QWORD *)this + 241);
      v5 = (__int64 *)*((_QWORD *)this + 237);
      v24 = 0LL;
      v23 = v5;
      v25 = (__int64 *)((char *)v3 + v4);
      v18 = 0LL;
      v19 = (__int64)v3 + v4;
      v17 = v5;
      v21 = 0LL;
      v22 = v3;
      v20 = v5;
      v6 = std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___(
             v26,
             &v20,
             (__int64)&v17);
      v21 = 0LL;
      v20 = *v6;
      v22 = v6[2];
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::erase(
        (char *)this + 1896,
        &v17,
        &v20,
        &v23);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::_Emplace_back_internal<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem>>(
        (__int64)this + 1896,
        (__int64 *)&v28);
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 21);
      std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>(&v28);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      if ( !*((_QWORD *)this + 213) )
        goto LABEL_17;
      std::make_unique<Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem,std::unordered_set<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual,std::allocator<std::pair<std::wstring,unsigned long>>>,0>(
        &v28,
        (__int64)this + 1688);
      v8 = (__int64 *)*((_QWORD *)this + 240);
      v9 = *((_QWORD *)this + 241);
      v10 = (__int64 *)*((_QWORD *)this + 237);
      v18 = 0LL;
      v17 = v10;
      v19 = (__int64)v8 + v9;
      v24 = 0LL;
      v25 = (__int64 *)((char *)v8 + v9);
      v23 = v10;
      v21 = 0LL;
      v22 = v8;
      v20 = v10;
      v11 = std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_07670c11a29d25c3fbe55750de9edd70___(
              v26,
              &v20,
              (__int64)&v23);
      v24 = 0LL;
      v23 = *v11;
      v25 = v11[2];
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::erase(
        (char *)this + 1896,
        &v20,
        &v23,
        &v17);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>(
        (_QWORD *)this + 237,
        (__int64 *)&v28);
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 21);
    }
    else
    {
      if ( !*((_QWORD *)this + 205) )
        goto LABEL_17;
      v12 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0x90uLL);
      v28 = v12;
      *((_WORD *)v12 + 4) = 2;
      *v12 = (__int64 (__fastcall **)(_QWORD, __int64))&Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem::`vftable';
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>(
        (__int64)(v12 + 2),
        (__int64)this + 1624);
      std::unordered_set<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual,std::allocator<std::pair<std::wstring,unsigned long>>>::unordered_set<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual,std::allocator<std::pair<std::wstring,unsigned long>>>((__int64)(v12 + 10));
      v28 = v12;
      v13 = (__int64 *)*((_QWORD *)this + 240);
      v14 = *((_QWORD *)this + 241);
      v15 = (__int64 *)*((_QWORD *)this + 237);
      v18 = 0LL;
      v17 = v15;
      v19 = (__int64)v13 + v14;
      v24 = 0LL;
      v25 = (__int64 *)((char *)v13 + v14);
      v23 = v15;
      v21 = 0LL;
      v22 = v13;
      v20 = v15;
      v16 = std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_c0c2c1f40f095f74a764a8e61f7d0178___(
              v26,
              &v20,
              (__int64)&v23);
      v24 = 0LL;
      v23 = *v16;
      v25 = v16[2];
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::erase(
        (char *)this + 1896,
        &v20,
        &v23,
        &v17);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>(
        (_QWORD *)this + 237,
        (__int64 *)&v28);
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 21);
    }
    std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>(&v28);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4D0,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      v7);
    v2 = v29;
  }
LABEL_17:
  _Mtx_unlock(v2);
}
