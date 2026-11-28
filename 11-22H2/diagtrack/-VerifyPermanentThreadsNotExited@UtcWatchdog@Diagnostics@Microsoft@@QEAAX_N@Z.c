/*
 * XREFs of ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180104404
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180104290 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AB068 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18007995C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800BCD74 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D@std.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x1801D2A24 (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@$0A@@-$basic_string@.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x1801D7FD8 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@DU-$ch.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        Microsoft::Diagnostics::UtcWatchdog *this,
        char a2)
{
  __int128 *v4; // rbx
  __int128 *v5; // r14
  __int128 v6; // xmm6
  DWORD v7; // eax
  char **v8; // rcx
  char **v9; // rdx
  int *v10; // rax
  _BYTE v11[4]; // [rsp+48h] [rbp-C0h] BYREF
  DWORD ExitCode; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v13[3]; // [rsp+50h] [rbp-B8h] BYREF
  DWORD v14; // [rsp+68h] [rbp-A0h] BYREF
  int v15; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int128 v16; // [rsp+78h] [rbp-90h]
  __int128 v17; // [rsp+88h] [rbp-80h]
  __int128 v18; // [rsp+98h] [rbp-70h]
  __int128 v19; // [rsp+A8h] [rbp-60h]
  char *v20[3]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v21; // [rsp+D0h] [rbp-38h]
  void *v22[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v23[282]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v24[3]; // [rsp+560h] [rbp+458h] BYREF

  v4 = (__int128 *)*((_QWORD *)this + 27);
  v5 = (__int128 *)*((_QWORD *)this + 28);
  while ( v4 != v5 )
  {
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)v4 + 2), 0) )
    {
      v6 = *v4;
      *(_OWORD *)&v13[1] = *v4;
      ExitCode = 0;
      v7 = GetExitCodeThread(*((HANDLE *)v4 + 2), &ExitCode) ? 0 : GetLastError();
      v14 = v7;
      if ( ExitCode != -2147023781 )
      {
        if ( a2 )
        {
          *(_OWORD *)&v13[1] = v6;
          Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(this, 566LL, &v13[1]);
          __debugbreak();
        }
        std::string::string((__int64)v20, (void **)&v13[1]);
        v8 = v20;
        if ( v21 >= 0x10 )
          v8 = (char **)v20[0];
        v9 = v20;
        if ( v21 >= 0x10 )
          v9 = (char **)v20[0];
        std::wstring::wstring(v22, v9, (char *)v8 + (unsigned __int64)v20[2], v11);
        *(_QWORD *)&v16 = L"UtcWatchdog_PermanentThreadExitedUnexpectedly_0";
        *((_QWORD *)&v16 + 1) = 47LL;
        *(_OWORD *)&v13[1] = v16;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v23,
          (__int64)&v13[1],
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        *(_QWORD *)&v17 = L"ThreadName";
        *((_QWORD *)&v17 + 1) = 10LL;
        *(_OWORD *)&v13[1] = v17;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v23, v24, &v13[1], v22);
        *(_QWORD *)&v18 = L"ThreadExitCode";
        *((_QWORD *)&v18 + 1) = 14LL;
        *(_OWORD *)&v13[1] = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v23,
          (__int64)v24,
          (__m128i *)&v13[1],
          (char *)&ExitCode);
        *(_QWORD *)&v19 = L"LastError";
        *((_QWORD *)&v19 + 1) = 9LL;
        *(_OWORD *)&v13[1] = v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v23,
          (__int64)v24,
          (__m128i *)&v13[1],
          (char *)&v14);
        *(_OWORD *)&v13[1] = 0LL;
        v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v15,
                (__int64)&v13[1]);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
          *v10);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v23);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
      }
    }
    v4 = (__int128 *)((char *)v4 + 24);
  }
}
