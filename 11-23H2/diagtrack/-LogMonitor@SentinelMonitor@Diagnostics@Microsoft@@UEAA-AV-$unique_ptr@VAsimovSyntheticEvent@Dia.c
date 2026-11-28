/*
 * XREFs of ?LogMonitor@SentinelMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18011F920
 * Callers:
 *     <none>
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180075F6C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::IAsimovEvent **__fastcall Microsoft::Diagnostics::SentinelMonitor::LogMonitor(
        _DWORD *a1,
        Microsoft::Diagnostics::IAsimovEvent **a2)
{
  Microsoft::Diagnostics::IAsimovEvent *v4; // rdi
  char *v5; // r9
  char *v6; // r9
  char *v7; // r9
  __m128i v9; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v10; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v11; // [rsp+A0h] [rbp+40h]

  if ( a1[22] == a1[21] )
  {
    *a2 = 0LL;
  }
  else
  {
    v10 = (Microsoft::Diagnostics::IAsimovEvent *)operator new(0x4A0uLL);
    v9.m128i_i64[0] = (__int64)L"SentinelMonitor_0";
    v9.m128i_i64[1] = 17LL;
    v4 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
           v10,
           (__int64)&v9,
           0x1000000LL,
           0x800000000000LL,
           1,
           0,
           0);
    v11 = v4;
    v9.m128i_i64[0] = (__int64)L"EventName";
    v9.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      (int)v4,
      (__int128 *)((char *)v4 + 1128),
      &v9,
      (void **)a1 + 1);
    v9.m128i_i64[0] = (__int64)L"MonitorSn";
    v9.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__int64)v4 + 1128,
      &v9,
      (char *)a1 + 64);
    v9.m128i_i64[0] = (__int64)L"EventSnFirst";
    v9.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__int64)v4 + 1128,
      &v9,
      (char *)a1 + 72);
    LODWORD(v10) = a1[17] - 1;
    v9.m128i_i64[0] = (__int64)L"EventSnLast";
    v9.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__int64)v4 + 1128,
      &v9,
      (char *)&v10);
    v9.m128i_i64[0] = (__int64)L"SentinelSnFirst";
    v9.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__int64)v4 + 1128,
      &v9,
      (char *)a1 + 88);
    LODWORD(v10) = a1[21] - 1;
    v9.m128i_i64[0] = (__int64)L"SentinelSnLast";
    v9.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__int64)v4 + 1128,
      &v9,
      (char *)&v10);
    v9.m128i_i64[0] = (__int64)L"ConsumerCount";
    v9.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__int64)v4 + 1128,
      &v9,
      *((char **)a1 + 5));
    v5 = (char *)(*((_QWORD *)a1 + 5) + 4LL);
    v9.m128i_i64[0] = (__int64)L"TriggerCount";
    v9.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v4, (__int64)v4 + 1128, &v9, v5);
    v6 = (char *)(*((_QWORD *)a1 + 5) + 8LL);
    v9.m128i_i64[0] = (__int64)L"EventStoreCount";
    v9.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v4, (__int64)v4 + 1128, &v9, v6);
    v7 = (char *)(*((_QWORD *)a1 + 5) + 12LL);
    v9.m128i_i64[0] = (__int64)L"UploadedCount";
    v9.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v4, (__int64)v4 + 1128, &v9, v7);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 24LL))(a1);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL))(a1);
    *a2 = v4;
  }
  return a2;
}
