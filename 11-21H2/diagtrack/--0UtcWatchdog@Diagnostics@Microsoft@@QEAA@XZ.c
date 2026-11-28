/*
 * XREFs of ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CA030
 * Callers:
 *     ??$make_unique@VUtcWatchdog@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUtcWatchdog@Diagnostics@Microsoft@@U?$default_delete@VUtcWatchdog@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019D4B0 (--$make_unique@VUtcWatchdog@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VUtcWatchdog@D.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180003E38 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800FD2C8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x180177D28 (--0timed_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801C5C44 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801C9E14 (--0-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 *     ??0?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1801C9E68 (--0-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::UtcWatchdog *__fastcall Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog(
        Microsoft::Diagnostics::UtcWatchdog *this)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  int v15[4]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v16; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v17; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::UtcWatchdog *v18; // [rsp+60h] [rbp-A0h]
  _BYTE v19[224]; // [rsp+70h] [rbp-90h] BYREF

  v18 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::UtcWatchdog::`vftable';
  v15[0] = 3;
  v16 = *(__m128i *)&off_1803403C8;
  v17 = *(__m128i *)&off_1803403A0;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v19, v15, &v17, &v16, 0);
  *((_DWORD *)this + 2) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v19,
    v3,
    v4,
    v5);
  std::timed_mutex::timed_mutex((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 16));
  *((_QWORD *)this + 22) = 0LL;
  *((_WORD *)this + 92) = 0;
  *((_DWORD *)this + 47) = 600000;
  *((_DWORD *)this + 48) = 480000;
  *((_DWORD *)this + 49) = 180000;
  *((_DWORD *)this + 50) = 40000;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = -1LL;
  *((_QWORD *)this + 34) = -1LL;
  *((_QWORD *)this + 35) = 0LL;
  v15[0] = 0;
  v17 = *(__m128i *)&off_180340390;
  v16 = *(__m128i *)&off_1803403B0;
  v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v19, v15, &v16, &v17, 0);
  *((_DWORD *)this + 72) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v6);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v19,
    v7,
    v8,
    v9);
  memset_0((char *)this + 296, 0, 0x78uLL);
  std::timed_mutex::timed_mutex((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 416));
  std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>((_QWORD *)this + 72);
  std::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>((_QWORD *)this + 74);
  *((_DWORD *)this + 152) = 0;
  TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_1803FB1C8, 0LL);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v10,
                      v11,
                      v12);
  v16.m128i_i64[0] = (__int64)L"Watchdog";
  v16.m128i_i64[1] = 8LL;
  v17 = v16;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)SettingsManager, &v17, (__int64)this);
  return this;
}
