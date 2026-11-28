/*
 * XREFs of ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180243DC8
 * Callers:
 *     ?TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802441B0 (-TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001350 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180050EEC (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18007FEB0 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800912F0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180091860 (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180109474 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1801280D8 (-GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUProviderGroupInfo@Dia.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180154C6C (--$_Freenode@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@s.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x180160280 (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180276930 (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::ProcessTimeTriggers(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  __int64 i; // rbx
  volatile signed __int32 *v3; // rdi
  __int64 v4; // r14
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rbx
  __int128 *v11; // rax
  _QWORD *CachedGroupInfo; // rax
  _QWORD *GroupInfo; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  char v23; // bl
  unsigned int v24; // [rsp+38h] [rbp-89h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-81h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-79h] BYREF
  const WCHAR *v27; // [rsp+50h] [rbp-71h] BYREF
  __int64 v28; // [rsp+58h] [rbp-69h] BYREF
  std::_Ref_count_base *v29; // [rsp+60h] [rbp-61h]
  __m128i v30; // [rsp+68h] [rbp-59h]
  __int64 v31; // [rsp+78h] [rbp-49h]
  volatile signed __int32 *v32; // [rsp+80h] [rbp-41h]
  __int64 v33; // [rsp+88h] [rbp-39h] BYREF
  std::_Ref_count_base *v34; // [rsp+90h] [rbp-31h]
  __m128i v35; // [rsp+98h] [rbp-29h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-19h] BYREF
  std::_Ref_count_base *v37; // [rsp+B0h] [rbp-11h]
  _BYTE v38[16]; // [rsp+B8h] [rbp-9h] BYREF
  _BYTE v39[32]; // [rsp+C8h] [rbp+7h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v38,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 2LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A8385);
  i = *((_QWORD *)this + 11);
LABEL_5:
  for ( i = *(_QWORD *)i; i != *((_QWORD *)this + 11); i = v5 )
  {
    v24 = -1;
    Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(
      *(Microsoft::Diagnostics::TimeTriggerInst **)(i + 16),
      &v24,
      &v26);
    if ( v24 )
      goto LABEL_5;
    v3 = *(volatile signed __int32 **)(i + 24);
    if ( v3 )
    {
      _InterlockedIncrement(v3 + 2);
      v3 = *(volatile signed __int32 **)(i + 24);
    }
    v31 = *(_QWORD *)(i + 16);
    v4 = v31;
    v32 = v3;
    v5 = *(_QWORD *)i;
    **(_QWORD **)(i + 8) = *(_QWORD *)i;
    v6 = *(_QWORD *)i;
    *(_QWORD *)(v6 + 8) = *(_QWORD *)(i + 8);
    --*((_QWORD *)this + 12);
    std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>(
      v6,
      i);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *(_FILETIME *)(v4 + 256) = SystemTimeAsFileTime;
    Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState((Microsoft::Diagnostics::TimeTriggerInst *)v4);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v7,
                        v8,
                        v9);
    v11 = (__int128 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
    CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)SettingsManager, &v33, v11);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=((_QWORD *)(v4 + 536), CachedGroupInfo);
    if ( v34 )
      std::_Ref_count_base::_Decref(v34);
    GroupInfo = Microsoft::Diagnostics::IAsimovEvent::GetGroupInfo(v4, &v36);
    v14 = (_QWORD *)(*GroupInfo + 80LL);
    v15 = *(_QWORD *)(*GroupInfo + 96LL);
    if ( v14[3] >= 8uLL )
      v14 = (_QWORD *)*v14;
    v30.m128i_i64[0] = (__int64)v14;
    v30.m128i_i64[1] = v15;
    v35 = v30;
    std::wstring::assign<std::wstring_view,0>((void **)(v4 + 352), &v35);
    if ( v37 )
      std::_Ref_count_base::_Decref(v37);
    if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 2LL) )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 72LL))(v4, v39);
      if ( *(_QWORD *)(v19 + 24) >= 8uLL )
        v19 = *(_QWORD *)v19;
      v27 = (const WCHAR *)v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1803FB270,
        byte_1803A82AD,
        v20,
        v21,
        &v27);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
    }
    TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v16,
                        v17,
                        v18);
    if ( v3 )
      _InterlockedIncrement(v3 + 2);
    v28 = v4;
    v29 = (std::_Ref_count_base *)v3;
    v23 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger(
            (__int64)TriggerListener + 104,
            (struct _Mtx_internal_imp_t *)&v28);
    if ( v29 )
      std::_Ref_count_base::_Decref(v29);
    if ( !v23 && (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 2LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803A826B);
    if ( v3 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v3);
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v38);
}
