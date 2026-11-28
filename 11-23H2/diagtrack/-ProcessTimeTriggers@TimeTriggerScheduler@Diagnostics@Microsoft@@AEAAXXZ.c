/*
 * XREFs of ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180252C0C
 * Callers:
 *     ?TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180252FF0 (-TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEA.c)
 * Callees:
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800433A0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800912A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B524C (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C44C8 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C5E90 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800DBE0C (-GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUProviderGroupInfo@Dia.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18014EB10 (--$_Freenode@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@s.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x180163B34 (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802B0D1C (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::ProcessTimeTriggers(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  __int64 v2; // rcx
  __int64 i; // rbx
  __int64 v4; // rax
  __int64 v5; // r14
  volatile signed __int32 *v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rbx
  __int128 *v13; // rax
  _QWORD *CachedGroupInfo; // rax
  _QWORD *GroupInfo; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  char v23; // bl
  __int64 v24; // rcx
  unsigned int v25; // [rsp+38h] [rbp-89h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-81h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-79h] BYREF
  const WCHAR *v28; // [rsp+50h] [rbp-71h] BYREF
  __int64 v29; // [rsp+58h] [rbp-69h] BYREF
  std::_Ref_count_base *v30; // [rsp+60h] [rbp-61h]
  __int64 v31; // [rsp+68h] [rbp-59h]
  volatile signed __int32 *v32; // [rsp+70h] [rbp-51h]
  __int64 v33; // [rsp+78h] [rbp-49h] BYREF
  std::_Ref_count_base *v34; // [rsp+80h] [rbp-41h]
  __m128i v35; // [rsp+88h] [rbp-39h] BYREF
  __int64 v36; // [rsp+98h] [rbp-29h] BYREF
  std::_Ref_count_base *v37; // [rsp+A0h] [rbp-21h]
  _BYTE v38[16]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-9h] BYREF
  _BYTE v40[32]; // [rsp+C8h] [rbp+7h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v38,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 2LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1803EFB9E);
  i = *((_QWORD *)this + 11);
LABEL_5:
  for ( i = *(_QWORD *)i; i != *((_QWORD *)this + 11); i = v7 )
  {
    v25 = -1;
    Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(
      *(Microsoft::Diagnostics::TimeTriggerInst **)(i + 16),
      &v25,
      &v27);
    if ( v25 )
      goto LABEL_5;
    v4 = *(_QWORD *)(i + 24);
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v31 = *(_QWORD *)(i + 16);
    v5 = v31;
    v6 = *(volatile signed __int32 **)(i + 24);
    v32 = v6;
    v7 = *(_QWORD *)i;
    **(_QWORD **)(i + 8) = *(_QWORD *)i;
    v8 = *(_QWORD *)i;
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(i + 8);
    --*((_QWORD *)this + 12);
    std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>(
      v8,
      i);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *(_FILETIME *)(v5 + 264) = SystemTimeAsFileTime;
    Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState((Microsoft::Diagnostics::TimeTriggerInst *)v5);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v9,
                        v10,
                        v11);
    v13 = (__int128 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 128LL))(v5);
    CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)SettingsManager, &v33, v13);
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)(v5 + 576), CachedGroupInfo);
    if ( v34 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v34);
    GroupInfo = Microsoft::Diagnostics::IAsimovEvent::GetGroupInfo(v5, &v36);
    v35 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(*GroupInfo + 80LL), &v39);
    std::wstring::assign<std::wstring_view,0>((void **)(v5 + 368), &v35);
    if ( v37 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v37);
    if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 2LL) )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 136LL))(v5, v40);
      if ( *(_QWORD *)(v19 + 24) >= 8uLL )
        v19 = *(_QWORD *)v19;
      v28 = (const WCHAR *)v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_18044C298,
        byte_1803EFA84,
        v20,
        v21,
        &v28);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
    }
    TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v16,
                        v17,
                        v18);
    if ( v6 )
    {
      _InterlockedIncrement(v6 + 2);
      v6 = v32;
    }
    v29 = v5;
    v30 = (std::_Ref_count_base *)v6;
    v23 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger((__int64)TriggerListener + 104, &v29);
    if ( v30 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v30);
    if ( !v23 && (unsigned int)dword_18044C298 > 2 && tlgKeywordOn((__int64)&dword_18044C298, 2LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v24,
        byte_1803EFACF);
    if ( v6 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v6);
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v38);
}
