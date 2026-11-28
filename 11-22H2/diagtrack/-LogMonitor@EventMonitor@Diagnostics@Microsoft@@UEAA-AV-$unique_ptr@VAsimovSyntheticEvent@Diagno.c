/*
 * XREFs of ?LogMonitor@EventMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180305050
 * Callers:
 *     <none>
 * Callees:
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18007995C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18011E57C (--1-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAsimovSyntheticE.c)
 *     ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0P@$$CB_WUPrivacyDataType@@_JW4_enumerated@TriggerPersistence@23@W45TriggerLatency@23@_N$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0P@$$CB_W$$QEAUPrivacyDataType@@$$QEA_J$$QEAW4_enumerated@TriggerPersistence@Diagnostics@Microsoft@@$$QEAW43TriggerLatency@56@$$QEA_N@Z @ 0x180304F94 (--$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0P@$$CB_WUPrivacyDataType@@_JW4_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::EventMonitor::LogMonitor(_DWORD *a1, __int64 *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  char *v6; // r9
  char *v7; // r9
  char *v8; // r9
  int v10[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __m128i v12; // [rsp+60h] [rbp-10h] BYREF
  int v13; // [rsp+B0h] [rbp+40h] BYREF
  char v14; // [rsp+C0h] [rbp+50h] BYREF
  char v15; // [rsp+C8h] [rbp+58h] BYREF

  if ( a1[17] == a1[18] )
  {
    *a2 = 0LL;
  }
  else
  {
    LOBYTE(v13) = 0;
    v14 = 0;
    v15 = 1;
    v11 = 0x800000000000LL;
    v12.m128i_i64[0] = 0x1000000LL;
    std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,wchar_t const (&)[15],PrivacyDataType,__int64,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated,enum Microsoft::Diagnostics::TriggerLatency::_enumerated,bool,0>(
      (Microsoft::Diagnostics::IAsimovEvent **)v10,
      (__int64)a2,
      v12.m128i_i64,
      &v11,
      &v15,
      &v14,
      (char *)&v13);
    v12.m128i_i64[0] = (__int64)L"EventName";
    v12.m128i_i64[1] = 9LL;
    v4 = *(_QWORD *)v10;
    v5 = *(_QWORD *)v10 + 1128LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      v10[0],
      (__int128 *)(*(_QWORD *)v10 + 1128LL),
      &v12,
      (void **)a1 + 1);
    v12.m128i_i64[0] = (__int64)L"MonitorSn";
    v12.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v12, (char *)a1 + 64);
    v12.m128i_i64[0] = (__int64)L"EventSnFirst";
    v12.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v12, (char *)a1 + 72);
    v13 = a1[17] - 1;
    v12.m128i_i64[0] = (__int64)L"EventSnLast";
    v12.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v12, (char *)&v13);
    v12.m128i_i64[0] = (__int64)L"ConsumerCount";
    v12.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v12, *((char **)a1 + 5));
    v6 = (char *)(*((_QWORD *)a1 + 5) + 4LL);
    v12.m128i_i64[0] = (__int64)L"TriggerCount";
    v12.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v12, v6);
    v7 = (char *)(*((_QWORD *)a1 + 5) + 8LL);
    v12.m128i_i64[0] = (__int64)L"EventStoreCount";
    v12.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v12, v7);
    v8 = (char *)(*((_QWORD *)a1 + 5) + 12LL);
    v12.m128i_i64[0] = (__int64)L"UploadedCount";
    v12.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v12, v8);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 24LL))(a1);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL))(a1);
    *(_QWORD *)v10 = 0LL;
    *a2 = v4;
    std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>::~unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>(v10);
  }
  return a2;
}
