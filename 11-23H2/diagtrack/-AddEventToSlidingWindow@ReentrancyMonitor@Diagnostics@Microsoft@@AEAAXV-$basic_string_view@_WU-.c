/*
 * XREFs of ?AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004804C
 * Callers:
 *     ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180048560 (-AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@1@@Z @ 0x18001E4D8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ResetSlidingWindowState@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x18001E530 (-ResetSlidingWindowState@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180042004 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_180042004.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800747BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ReentrancyMonitor::AddEventToSlidingWindow(
        Microsoft::Diagnostics::ReentrancyMonitor *this,
        __m128i *a2)
{
  unsigned __int128 v3; // rax
  unsigned __int64 v4; // rsi
  unsigned __int64 *v5; // r13
  __int64 **v6; // rbx
  _QWORD *v7; // rax
  int v8; // r9d
  __int64 v9; // rax
  unsigned __int64 v10; // r14
  unsigned int i; // r12d
  __int64 v12; // rdi
  _QWORD *v13; // rdi
  _QWORD *v14; // rbx
  int v15; // eax
  __m128i v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-B0h]
  _BYTE v18[8]; // [rsp+58h] [rbp-A8h] BYREF
  __m128i *v19; // [rsp+60h] [rbp-A0h]
  _QWORD v20[5]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v21[1128]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v22[56]; // [rsp+4F8h] [rbp+3F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  v19 = a2;
  v3 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() * (unsigned __int128)0x346DC5D63886594BuLL;
  v4 = *((_QWORD *)&v3 + 1) >> 11;
  v17 = *((_QWORD *)&v3 + 1) >> 11;
  v5 = (unsigned __int64 *)((char *)this + 80);
  if ( !*((_QWORD *)this + 10) )
    goto LABEL_2;
  if ( *v5 > v4 )
  {
    Microsoft::Diagnostics::ReentrancyMonitor::ResetSlidingWindowState(this, *((_QWORD *)&v3 + 1) >> 11);
    v16.m128i_i64[0] = (__int64)L"ReentrancyMonitor_TimeStampInversion_0";
    v16.m128i_i64[1] = 38LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v21,
      (unsigned int)&v16,
      0x1000000,
      0,
      1,
      0,
      1);
    v16.m128i_i64[0] = (__int64)L"EventName";
    v16.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v21, (unsigned int)v22);
    v16.m128i_i64[0] = (__int64)L"LastEventMillis";
    v16.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v21, (unsigned int)v22);
    v16.m128i_i64[0] = (__int64)L"CurrentTimeMillis";
    v16.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v21, (unsigned int)v22);
    v16 = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v18, &v16);
    v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x98,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\reentrancymonitor.cpp",
        (const char *)(unsigned int)v15);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
    v4 = v17;
  }
  else
  {
    v10 = (v4 - *((_QWORD *)this + 11)) / 0x3E8;
    if ( v4 - *v5 >= 0x1388 )
    {
      Microsoft::Diagnostics::ReentrancyMonitor::ResetSlidingWindowState(this, v4);
      goto LABEL_3;
    }
    if ( v10 )
    {
      for ( i = 0; i < v10; ++i )
      {
        v12 = (*((_DWORD *)this + 24) + 1) % 5u;
        *((_DWORD *)this + 24) = v12;
        v13 = (_QWORD *)((char *)this + 16 * v12 + 336);
        v14 = (_QWORD *)*v13;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
          (__int64)v13,
          (__int64)v13,
          *(__int64 **)(*v13 + 8LL));
        v14[1] = v14;
        *v14 = v14;
        v14[2] = v14;
        v13[1] = 0LL;
      }
      v5 = (unsigned __int64 *)((char *)this + 80);
LABEL_2:
      *((_QWORD *)this + 11) = v4;
    }
  }
LABEL_3:
  *v5 = v4;
  v6 = (__int64 **)((char *)this + 16 * *((unsigned int *)this + 24) + 336);
  v16 = *v19;
  v7 = std::wstring::wstring(v20, &v16);
  v9 = std::map<std::wstring,unsigned long,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,unsigned long>>>::_Try_emplace<std::wstring,>(
         v6,
         (__int64)&v16,
         v7,
         v8);
  ++*(_DWORD *)(*(_QWORD *)v9 + 64LL);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
}
