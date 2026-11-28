/*
 * XREFs of ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1802F714C
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18012E484 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18001E964 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1800DC5B4 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?GetEventToTagCache@InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@XZ @ 0x180119830 (-GetEventToTagCache@InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA-BV-.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1801431E0 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1802F65E8 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(char **this, __int64 ***a2)
{
  int v4; // r14d
  int v5; // r15d
  _QWORD *EventToTagCache; // rax
  bool v7; // bl
  unsigned int **v8; // rax
  int v9; // eax
  int v10[4]; // [rsp+30h] [rbp-50h] BYREF
  int v11[4]; // [rsp+40h] [rbp-40h] BYREF
  int v12[4]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v13[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  if ( a2[3] )
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions(
           (Microsoft::Diagnostics::EventTranscriptManager *)this,
           a2 + 2);
  EventToTagCache = Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::GetEventToTagCache(
                      (__int64)a2,
                      v13);
  v7 = *EventToTagCache != EventToTagCache[1];
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v13);
  if ( v7 )
  {
    v8 = (unsigned int **)Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::GetEventToTagCache(
                            (__int64)a2,
                            v13);
    v5 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(
           (Microsoft::Diagnostics::EventTranscriptManager *)this,
           v8);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v13);
  }
  if ( v4 >= 0 && v5 >= 0 )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 219));
    std::wstring::operator=(this + 229, this + 233);
    *(_OWORD *)v10 = *(_OWORD *)std::wstring::operator std::wstring_view(this + 229, v13);
    *(_OWORD *)v11 = *(_OWORD *)&off_1803880F0;
    *(_OWORD *)v12 = *(_OWORD *)&off_180388140;
    v9 = Microsoft::Diagnostics::Utils::Registry::SetString(
           HKEY_LOCAL_MACHINE,
           (__int128 *)v12,
           (__int64)v11,
           (__int64)v10,
           0);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6B4,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v9);
    _Mtx_unlock((_Mtx_t)(this + 219));
  }
}
