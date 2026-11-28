/*
 * XREFs of ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1802B89F4
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C0DCC (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1800953A4 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800BADDC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetEventToTagCache@InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@XZ @ 0x1800E1750 (-GetEventToTagCache@InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA-BV-.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800FAF84 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1802B7EE0 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 ***a2)
{
  int v4; // ebp
  int v5; // r14d
  _QWORD *EventToTagCache; // rax
  bool v7; // bl
  unsigned int **v8; // rax
  _QWORD *v9; // rdi
  __int64 v10; // rax
  int v11; // eax
  int v12[4]; // [rsp+30h] [rbp-58h] BYREF
  int v13[4]; // [rsp+40h] [rbp-48h] BYREF
  int v14[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = 0;
  v5 = 0;
  if ( a2[3] )
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions(this, a2 + 2);
  EventToTagCache = Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::GetEventToTagCache(
                      (__int64)a2,
                      v14);
  v7 = *EventToTagCache != EventToTagCache[1];
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v14);
  if ( v7 )
  {
    v8 = (unsigned int **)Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::GetEventToTagCache(
                            (__int64)a2,
                            v14);
    v5 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(this, v8);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v14);
  }
  if ( v4 >= 0 && v5 >= 0 )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1680));
    v9 = (_QWORD *)((char *)this + 1760);
    std::wstring::operator=((char *)this + 1760, (char *)this + 1792);
    v10 = *((_QWORD *)this + 222);
    if ( *((_QWORD *)this + 223) >= 8uLL )
      v9 = (_QWORD *)*v9;
    *(_QWORD *)v12 = v9;
    *(_QWORD *)&v12[2] = v10;
    *(_OWORD *)v13 = *(_OWORD *)&off_1803497F0;
    *(_OWORD *)v14 = *(_OWORD *)&off_180349830;
    v11 = Microsoft::Diagnostics::Utils::Registry::SetString(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v14,
            (__m128i *)v13,
            (__int64)v12,
            0);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x679,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v11);
    _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1680));
  }
}
