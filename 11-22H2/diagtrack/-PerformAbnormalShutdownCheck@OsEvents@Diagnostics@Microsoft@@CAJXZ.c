/*
 * XREFs of ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18017CDF8
 * Callers:
 *     ?OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z @ 0x18017CD5C (-OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180040718 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x180146F84 (-SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180146FD4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x18015D254 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x180165D18 (-GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     ??1?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA@XZ @ 0x180165F80 (--1-$unique_ptr@UAbnormalShutdownData@@U-$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA.c)
 *     ??$make_unique@UAbnormalShutdownData@@$$V$0A@@std@@YA?AV?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@0@XZ @ 0x1801661C4 (--$make_unique@UAbnormalShutdownData@@$$V$0A@@std@@YA-AV-$unique_ptr@UAbnormalShutdownData@@U-$d.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x18017DD1C (-SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck(void)
{
  char v0; // bl
  int v1; // eax
  void *v2; // rcx
  NTSTATUS BootStatusDataFile; // eax
  int BootStatusItem; // eax
  unsigned int v6; // edi
  void *v7; // rcx
  unsigned int v8; // r14d
  int *v9; // rax
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  void *v12; // rcx
  unsigned int v13; // ebx
  LONG v14; // esi
  int v15; // eax
  void *v16; // rcx
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  NTSTATUS SystemBootStatus; // eax
  unsigned int v21; // ebx
  NTSTATUS v22; // eax
  unsigned int v23; // ebx
  NTSTATUS v24; // eax
  unsigned int v25; // ebx
  bool v26; // bl
  void *v27; // rcx
  char v28; // si
  void *v29; // rcx
  unsigned int v30; // ebx
  int v31; // r13d
  _OWORD *v32; // rax
  char *v33; // rax
  _OWORD *v34; // rax
  char *v35; // rax
  char *v36; // rdx
  _OWORD *v37; // rax
  __int64 v38; // rcx
  void *v39; // rcx
  NTSTATUS v40; // eax
  char v41; // cl
  void *v42; // rcx
  _BYTE OutputBuffer[8]; // [rsp+40h] [rbp-598h] BYREF
  PVOID v44; // [rsp+48h] [rbp-590h] BYREF
  char v45[4]; // [rsp+50h] [rbp-588h] BYREF
  unsigned int v46; // [rsp+54h] [rbp-584h] BYREF
  unsigned int v47; // [rsp+58h] [rbp-580h] BYREF
  DWORD v48; // [rsp+5Ch] [rbp-57Ch] BYREF
  __int128 InputBuffer; // [rsp+60h] [rbp-578h] BYREF
  int v50[4]; // [rsp+70h] [rbp-568h] BYREF
  int v51[4]; // [rsp+80h] [rbp-558h] BYREF
  unsigned int v52; // [rsp+90h] [rbp-548h] BYREF
  int v53; // [rsp+94h] [rbp-544h]
  int v54; // [rsp+98h] [rbp-540h] BYREF
  int v55[4]; // [rsp+A0h] [rbp-538h] BYREF
  _OWORD v56[4]; // [rsp+B0h] [rbp-528h] BYREF
  __int128 DataBuffer; // [rsp+F0h] [rbp-4E8h] BYREF
  LARGE_INTEGER SystemTime[2]; // [rsp+100h] [rbp-4D8h] BYREF
  int v59[282]; // [rsp+110h] [rbp-4C8h] BYREF
  int v60[14]; // [rsp+578h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+0h]

  v0 = 0;
  v46 = 0;
  v45[0] = 1;
  v1 = RtlCheckSystemBootStatusIntegrity(v45);
  if ( v1 == -1073741772 )
  {
    BootStatusDataFile = RtlCreateBootStatusDataFile();
    if ( BootStatusDataFile < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x30E,
               (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
               (const char *)(unsigned int)BootStatusDataFile);
    v46 = 1000;
    goto LABEL_13;
  }
  if ( v1 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x316,
             (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
             (const char *)(unsigned int)v1);
  if ( !v45[0] )
  {
    v46 = 2000;
LABEL_13:
    v0 = 1;
    goto LABEL_14;
  }
  v47 = 0;
  BootStatusItem = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v2, RtlBsdItemVersionNumber, &v47);
  v6 = BootStatusItem;
  if ( BootStatusItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x322,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)BootStatusItem);
    return v6;
  }
  if ( v47 < 0xC0 )
  {
    v46 = 3000;
    goto LABEL_13;
  }
LABEL_14:
  std::make_unique<AbnormalShutdownData,,0>(&v44);
  v8 = MEMORY[0x7FFE02C4];
  v47 = MEMORY[0x7FFE02C4];
  if ( !v0 )
  {
    v46 = 0;
    v26 = (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v7, RtlBsdItemShutdownBootId, &v46) < 0;
    v47 = 0;
    v28 = v26;
    if ( (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v27, RtlBsdItemReportedAbnormalShutdownBootId, &v47) < 0 )
      v28 = 1;
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v55, 0);
    v30 = v47 + 1;
    if ( v46 + 1 >= v47 + 1 )
      v30 = v46 + 1;
    if ( v8 > 0x10 && v30 < v8 - 16 )
      v30 = v8 - 16;
    v31 = 0;
    v53 = 0;
    v54 = 0;
    *(_QWORD *)&DataBuffer = 0LL;
    *(__m128i *)&SystemTime[0].LowPart = _mm_load_si128((const __m128i *)&_xmm);
    v52 = 0;
    *(_QWORD *)&InputBuffer = 0LL;
    if ( v30 >= v8 )
    {
LABEL_61:
      if ( (int)Microsoft::Diagnostics::OsEvents::SetBootStatusItem(
                  v29,
                  RtlBsdItemReportedAbnormalShutdownBootId,
                  v8 - 1) >= 0
        && (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v39, RtlBsdItemReportedAbnormalShutdownBootId, &v52) >= 0
        && v8 - 1 == v52 )
      {
        if ( !v28 )
        {
LABEL_68:
          OutputBuffer[0] = 0;
          LODWORD(InputBuffer) = 50;
          v40 = NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 1u);
          v41 = OutputBuffer[0];
          if ( v40 < 0 )
            v41 = 0;
          OutputBuffer[0] = v41;
          if ( v41 && *((_DWORD *)v44 + 27) >= v30 )
          {
            if ( *((_DWORD *)v44 + 26) )
              v41 = 0;
            OutputBuffer[0] = v41;
          }
          *((_BYTE *)v44 + 320) = v28;
          std::wstring::operator=((char **)v44 + 36, (char **)&DataBuffer);
          *((_DWORD *)v44 + 69) = v53;
          *((_DWORD *)v44 + 68) = v31;
          *((_DWORD *)v44 + 70) = v54;
          *((_BYTE *)v44 + 321) = OutputBuffer[0];
          while ( v30 < v8 )
          {
            Microsoft::Diagnostics::OsEvents::SendABSEvent(v30, v8, v46, (const struct AbnormalShutdownData *)v44);
            Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v42, RtlBsdItemReportedAbnormalShutdownBootId, v30++);
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&DataBuffer);
          goto LABEL_79;
        }
      }
      else
      {
        v28 = 1;
      }
      if ( v8 - v30 > 1 )
        v30 = v8 - 1;
      goto LABEL_68;
    }
    LODWORD(InputBuffer) = 7;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, v44, 0x20u) < 0 )
    {
      v28 = 1;
      v32 = v44;
      *(_OWORD *)v44 = 0LL;
      v32[1] = 0LL;
    }
    if ( !*((_QWORD *)v44 + 2) )
      v28 = 1;
    *(_QWORD *)&InputBuffer = 42LL;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v44 + 232, 0x20u) < 0 )
    {
      v28 = 1;
      v33 = (char *)v44;
      *(_OWORD *)((char *)v44 + 232) = 0LL;
      *(_OWORD *)(v33 + 248) = 0LL;
    }
    LODWORD(InputBuffer) = 22;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v44 + 32, 0x40u) < 0 )
    {
      v28 = 1;
      memset_0(v56, 0, sizeof(v56));
      v34 = v44;
      *((_OWORD *)v44 + 2) = v56[0];
      v34[3] = v56[1];
      v34[4] = v56[2];
      v34[5] = v56[3];
    }
    LODWORD(InputBuffer) = 29;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v44 + 184, 0x30u) < 0 )
    {
      v35 = (char *)v44;
      *(_OWORD *)((char *)v44 + 184) = 0LL;
      *(_OWORD *)(v35 + 200) = 0LL;
      *(_OWORD *)(v35 + 216) = 0LL;
    }
    LODWORD(InputBuffer) = 86;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v44 + 264, 8u) < 0 )
      *((_QWORD *)v44 + 33) = 0LL;
    *((_DWORD *)v44 + 44) = 7;
    if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, (char *)v44 + 176, 4u, (char *)v44 + 176, 8u, 0LL) < 0 )
    {
      v31 = 0;
    }
    else
    {
      v36 = (char *)v44;
      v31 = *((_DWORD *)v44 + 45);
      if ( !v31 )
      {
LABEL_57:
        if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, v36 + 144, 0x20u, 0LL) < 0 )
        {
          v37 = v44;
          *((_OWORD *)v44 + 9) = 0LL;
          v37[10] = 0LL;
        }
        *(_QWORD *)v51 = L"CrashDumpEnabled";
        *(_QWORD *)&v51[2] = 16LL;
        *(_QWORD *)v50 = L"System\\CurrentControlSet\\Control\\CrashControl";
        *(_QWORD *)&v50[2] = 45LL;
        Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v50, v51, &v54);
        v48 = 48;
        *(_QWORD *)v50 = L"Info";
        *(_QWORD *)&v50[2] = 4LL;
        *(_QWORD *)v51 = L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump";
        *(_QWORD *)&v51[2] = 59LL;
        Microsoft::Diagnostics::Utils::Registry::GetBinary(v38, v51, (__m128i *)v50, (char *)v44 + 96, &v48);
        *(_QWORD *)v50 = L"VirtualMachineId";
        *(_QWORD *)&v50[2] = 16LL;
        *(_QWORD *)v51 = L"SOFTWARE\\Microsoft\\Virtual Machine\\Guest\\Parameters";
        *(_QWORD *)&v51[2] = 51LL;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                    HKEY_LOCAL_MACHINE,
                    (__int128 *)v51,
                    (__int64)v50,
                    (__int64)&DataBuffer) >= 0 )
          Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(&DataBuffer);
        goto LABEL_61;
      }
      *((_DWORD *)v44 + 44) = 8;
      if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, (char *)v44 + 176, 4u, (char *)v44 + 176, 8u, 0LL) >= 0 )
      {
        v36 = (char *)v44;
        v53 = *((_DWORD *)v44 + 45);
        goto LABEL_57;
      }
    }
    v36 = (char *)v44;
    goto LABEL_57;
  }
  *(_QWORD *)&InputBuffer = L"OsEvents_BootStatReset_0";
  *((_QWORD *)&InputBuffer + 1) = 24LL;
  *(_OWORD *)v50 = InputBuffer;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v59,
    (__int64)v50,
    16779264LL,
    0x800000000000LL,
    1,
    0,
    0);
  *(_QWORD *)v51 = L"ResetReason";
  *(_QWORD *)&v51[2] = 11LL;
  *(_OWORD *)v50 = *(_OWORD *)v51;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v59,
    (__int64)v60,
    (__m128i *)v50,
    (char *)&v46);
  *(_QWORD *)v51 = L"BootId";
  *(_QWORD *)&v51[2] = 6LL;
  *(_OWORD *)v50 = *(_OWORD *)v51;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v59,
    (__int64)v60,
    (__m128i *)v50,
    (char *)&v47);
  *(_OWORD *)v50 = 0LL;
  v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v48,
         (__int64)v50);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v59,
    *v9);
  OutputBuffer[0] = 0;
  *(_QWORD *)&InputBuffer = 62LL;
  v10 = NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 1u);
  if ( !OutputBuffer[0] && v10 >= 0 )
  {
    *((_BYTE *)v44 + 322) = 1;
    Microsoft::Diagnostics::OsEvents::SendABSEvent(0, 0, 0, (const struct AbnormalShutdownData *)v44);
  }
  v11 = RtlRestoreSystemBootStatusDefaults();
  if ( v11 < 0 )
  {
    v13 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x356,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v11);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v59);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
    return v13;
  }
  v14 = v47;
  v15 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v12, RtlBsdItemBootId, v47);
  v17 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x359,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v59);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
    return v17;
  }
  v18 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v16, RtlBsdItemShutdownBootId, v14 - 1);
  v19 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35C,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v59);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
    return v19;
  }
  DataBuffer = 0LL;
  *(_OWORD *)&SystemTime[0].LowPart = 0LL;
  SystemBootStatus = RtlGetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( SystemBootStatus < 0 )
  {
    v21 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x360,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)SystemBootStatus);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v59);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
    return v21;
  }
  SystemTime[1].HighPart = v14;
  v22 = NtQuerySystemTime(SystemTime);
  if ( v22 < 0 )
  {
    v23 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x362,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v22);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v59);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
    return v23;
  }
  SystemTime[1].LowPart = RtlComputeCrc32(0, (PUCHAR)SystemTime, 8u);
  v24 = RtlSetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( v24 < 0 )
  {
    v25 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x364,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v24);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v59);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
    return v25;
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v59);
LABEL_79:
  std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
  return 0LL;
}
