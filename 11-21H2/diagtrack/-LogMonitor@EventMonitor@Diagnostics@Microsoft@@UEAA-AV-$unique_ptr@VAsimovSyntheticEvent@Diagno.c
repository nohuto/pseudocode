/*
 * XREFs of ?LogMonitor@EventMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1802C40D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0P@$$CB_WUPrivacyDataType@@_JW4_enumerated@TriggerPersistence@23@W45TriggerLatency@23@_N$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0P@$$CB_W$$QEAUPrivacyDataType@@$$QEA_J$$QEAW4_enumerated@TriggerPersistence@Diagnostics@Microsoft@@$$QEAW43TriggerLatency@56@$$QEA_N@Z @ 0x1802C4014 (--$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0P@$$CB_WUPrivacyDataType@@_JW4_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::EventMonitor::LogMonitor(_DWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  char *v6; // r9
  char *v7; // r9
  char *v8; // r9
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  __m128i v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h] BYREF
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
    v10 = 0x800000000000LL;
    v11.m128i_i64[0] = 0x1000000LL;
    std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,wchar_t const (&)[15],PrivacyDataType,__int64,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated,enum Microsoft::Diagnostics::TriggerLatency::_enumerated,bool,0>(
      &v12,
      (__int64)a2,
      v11.m128i_i64,
      &v10,
      &v15,
      &v14,
      (char *)&v13);
    v11.m128i_i64[0] = (__int64)L"EventName";
    v11.m128i_i64[1] = 9LL;
    v4 = v12;
    v5 = v12 + 1056;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      v12,
      (_OWORD *)(v12 + 1056),
      &v11,
      (char **)a1 + 1);
    v11.m128i_i64[0] = (__int64)L"MonitorSn";
    v11.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v11, (char *)a1 + 64);
    v11.m128i_i64[0] = (__int64)L"EventSnFirst";
    v11.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v11, (char *)a1 + 72);
    v13 = a1[17] - 1;
    v11.m128i_i64[0] = (__int64)L"EventSnLast";
    v11.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v11, (char *)&v13);
    v11.m128i_i64[0] = (__int64)L"ConsumerCount";
    v11.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v11, *((char **)a1 + 5));
    v6 = (char *)(*((_QWORD *)a1 + 5) + 4LL);
    v11.m128i_i64[0] = (__int64)L"TriggerCount";
    v11.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v11, v6);
    v7 = (char *)(*((_QWORD *)a1 + 5) + 8LL);
    v11.m128i_i64[0] = (__int64)L"EventStoreCount";
    v11.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v11, v7);
    v8 = (char *)(*((_QWORD *)a1 + 5) + 12LL);
    v11.m128i_i64[0] = (__int64)L"UploadedCount";
    v11.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v11, v8);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 24LL))(a1);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL))(a1);
    *a2 = v4;
  }
  return a2;
}
