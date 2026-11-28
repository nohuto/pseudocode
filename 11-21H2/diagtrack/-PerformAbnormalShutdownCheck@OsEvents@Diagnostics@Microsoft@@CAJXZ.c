/*
 * XREFs of ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18018BA28
 * Callers:
 *     ?OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z @ 0x18018B98C (-OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18006EDE4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B20E0 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x180170958 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x180176470 (-SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 *     ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x1801764C0 (-GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     ??1?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA@XZ @ 0x1801765B0 (--1-$unique_ptr@UAbnormalShutdownData@@U-$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA.c)
 *     ??$make_unique@UAbnormalShutdownData@@$$V$0A@@std@@YA?AV?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@0@XZ @ 0x1801771A8 (--$make_unique@UAbnormalShutdownData@@$$V$0A@@std@@YA-AV-$unique_ptr@UAbnormalShutdownData@@U-$d.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x18018C988 (-SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck(void)
{
  char v0; // bl
  int v1; // eax
  void *v2; // rcx
  NTSTATUS BootStatusDataFile; // eax
  int BootStatusItem; // eax
  unsigned int v6; // edi
  void *v7; // rcx
  int *v8; // rax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  void *v11; // rcx
  unsigned int v12; // ebx
  LONG v13; // esi
  int v14; // eax
  void *v15; // rcx
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  NTSTATUS SystemBootStatus; // eax
  unsigned int v20; // ebx
  NTSTATUS v21; // eax
  unsigned int v22; // ebx
  NTSTATUS v23; // eax
  unsigned int v24; // ebx
  bool v25; // bl
  void *v26; // rcx
  void *v27; // rcx
  char v28; // si
  unsigned int v29; // ebx
  unsigned int v30; // r13d
  unsigned int v31; // r12d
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
  __m128i InputBuffer; // [rsp+60h] [rbp-578h] BYREF
  unsigned int v50; // [rsp+70h] [rbp-568h] BYREF
  unsigned int v51; // [rsp+74h] [rbp-564h] BYREF
  int v52; // [rsp+78h] [rbp-560h]
  int v53; // [rsp+7Ch] [rbp-55Ch] BYREF
  __m128i v54; // [rsp+80h] [rbp-558h] BYREF
  __m128i v55; // [rsp+90h] [rbp-548h] BYREF
  int v56[4]; // [rsp+A0h] [rbp-538h] BYREF
  int v57[4]; // [rsp+B0h] [rbp-528h] BYREF
  __int128 v58; // [rsp+C0h] [rbp-518h] BYREF
  _OWORD v59[4]; // [rsp+D0h] [rbp-508h] BYREF
  __m128i DataBuffer; // [rsp+110h] [rbp-4C8h] BYREF
  LARGE_INTEGER SystemTime[2]; // [rsp+120h] [rbp-4B8h] BYREF
  char Src[16]; // [rsp+130h] [rbp-4A8h] BYREF
  __int64 v63; // [rsp+140h] [rbp-498h]
  __int64 v64; // [rsp+148h] [rbp-490h]
  _BYTE v65[1056]; // [rsp+150h] [rbp-488h] BYREF
  _BYTE v66[64]; // [rsp+570h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+0h]

  v0 = 0;
  v47 = 0;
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
    v47 = 1000;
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
    v47 = 2000;
LABEL_13:
    v0 = 1;
    goto LABEL_14;
  }
  v46 = 0;
  BootStatusItem = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v2, RtlBsdItemVersionNumber, &v46);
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
  if ( v46 < 0xC0 )
  {
    v47 = 3000;
    goto LABEL_13;
  }
LABEL_14:
  std::make_unique<AbnormalShutdownData,,0>(&v44);
  v46 = MEMORY[0x7FFE02C4];
  if ( !v0 )
  {
    v47 = 0;
    v25 = (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v7, RtlBsdItemShutdownBootId, &v47) < 0;
    v50 = 0;
    v28 = v25;
    if ( (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v26, RtlBsdItemReportedAbnormalShutdownBootId, &v50) < 0 )
      v28 = 1;
    v29 = v50 + 1;
    if ( v47 + 1 >= v50 + 1 )
      v29 = v47 + 1;
    v30 = v46;
    if ( v46 > 0x10 && v29 < v46 - 16 )
      v29 = v46 - 16;
    v31 = 0;
    v46 = 0;
    v52 = 0;
    v53 = 0;
    v63 = 0LL;
    v64 = 7LL;
    *(_WORD *)Src = 0;
    v51 = 0;
    InputBuffer.m128i_i64[0] = 0LL;
    if ( v29 >= v30 )
    {
LABEL_61:
      if ( (int)Microsoft::Diagnostics::OsEvents::SetBootStatusItem(
                  v27,
                  RtlBsdItemReportedAbnormalShutdownBootId,
                  v30 - 1) >= 0
        && (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v39, RtlBsdItemReportedAbnormalShutdownBootId, &v51) >= 0
        && v30 - 1 == v51 )
      {
        if ( !v28 )
        {
LABEL_68:
          OutputBuffer[0] = 0;
          InputBuffer.m128i_i32[0] = 50;
          v40 = NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 1u);
          v41 = OutputBuffer[0];
          if ( v40 < 0 )
            v41 = 0;
          OutputBuffer[0] = v41;
          if ( v41 && *((_DWORD *)v44 + 27) >= v29 )
          {
            if ( *((_DWORD *)v44 + 26) )
              v41 = 0;
            OutputBuffer[0] = v41;
          }
          *((_BYTE *)v44 + 320) = v28;
          std::wstring::operator=((char *)v44 + 288, Src);
          *((_DWORD *)v44 + 69) = v52;
          *((_DWORD *)v44 + 68) = v31;
          *((_DWORD *)v44 + 70) = v53;
          *((_BYTE *)v44 + 321) = OutputBuffer[0];
          while ( v29 < v30 )
          {
            Microsoft::Diagnostics::OsEvents::SendABSEvent(v29, v30, v47, (const struct AbnormalShutdownData *)v44);
            Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v42, RtlBsdItemReportedAbnormalShutdownBootId, v29++);
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          goto LABEL_79;
        }
      }
      else
      {
        v28 = 1;
      }
      if ( v30 - v29 > 1 )
        v29 = v30 - 1;
      goto LABEL_68;
    }
    InputBuffer.m128i_i32[0] = 7;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, v44, 0x20u) < 0 )
    {
      v28 = 1;
      v32 = v44;
      *(_OWORD *)v44 = 0LL;
      v32[1] = 0LL;
    }
    if ( !*((_QWORD *)v44 + 2) )
      v28 = 1;
    InputBuffer.m128i_i64[0] = 42LL;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v44 + 232, 0x20u) < 0 )
    {
      v28 = 1;
      v33 = (char *)v44;
      *(_OWORD *)((char *)v44 + 232) = 0LL;
      *(_OWORD *)(v33 + 248) = 0LL;
    }
    InputBuffer.m128i_i32[0] = 22;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v44 + 32, 0x40u) < 0 )
    {
      v28 = 1;
      memset_0(v59, 0, sizeof(v59));
      v34 = v44;
      *((_OWORD *)v44 + 2) = v59[0];
      v34[3] = v59[1];
      v34[4] = v59[2];
      v34[5] = v59[3];
    }
    InputBuffer.m128i_i32[0] = 29;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v44 + 184, 0x30u) < 0 )
    {
      v35 = (char *)v44;
      *(_OWORD *)((char *)v44 + 184) = 0LL;
      *(_OWORD *)(v35 + 200) = 0LL;
      *(_OWORD *)(v35 + 216) = 0LL;
    }
    InputBuffer.m128i_i32[0] = 86;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v44 + 264, 8u) < 0 )
      *((_QWORD *)v44 + 33) = 0LL;
    *((_DWORD *)v44 + 44) = 7;
    if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, (char *)v44 + 176, 4u, (char *)v44 + 176, 8u, 0LL) >= 0 )
    {
      v36 = (char *)v44;
      v46 = *((_DWORD *)v44 + 45);
      if ( !v46 )
      {
LABEL_56:
        if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, v36 + 144, 0x20u, 0LL) < 0 )
        {
          v37 = v44;
          *((_OWORD *)v44 + 9) = 0LL;
          v37[10] = 0LL;
        }
        v55.m128i_i64[0] = (__int64)L"CrashDumpEnabled";
        v55.m128i_i64[1] = 16LL;
        *(_QWORD *)&v58 = L"System\\CurrentControlSet\\Control\\CrashControl";
        *((_QWORD *)&v58 + 1) = 45LL;
        Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v58, &v55, &v53);
        v48 = 48;
        *(_QWORD *)v56 = L"Info";
        *(_QWORD *)&v56[2] = 4LL;
        *(_QWORD *)v57 = L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump";
        *(_QWORD *)&v57[2] = 59LL;
        Microsoft::Diagnostics::Utils::Registry::GetBinary(v38, v57, (__m128i *)v56, (char *)v44 + 96, &v48);
        DataBuffer.m128i_i64[0] = (__int64)L"VirtualMachineId";
        DataBuffer.m128i_i64[1] = 16LL;
        v54.m128i_i64[0] = (__int64)L"SOFTWARE\\Microsoft\\Virtual Machine\\Guest\\Parameters";
        v54.m128i_i64[1] = 51LL;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                    HKEY_LOCAL_MACHINE,
                    (__int128 *)v54.m128i_i8,
                    &DataBuffer,
                    (__int64)Src) >= 0 )
          Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(Src);
        v31 = v46;
        goto LABEL_61;
      }
      *((_DWORD *)v44 + 44) = 8;
      if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, (char *)v44 + 176, 4u, (char *)v44 + 176, 8u, 0LL) >= 0 )
      {
        v36 = (char *)v44;
        v52 = *((_DWORD *)v44 + 45);
        goto LABEL_56;
      }
    }
    v36 = (char *)v44;
    goto LABEL_56;
  }
  InputBuffer.m128i_i64[0] = (__int64)L"OsEvents_BootStatReset_0";
  InputBuffer.m128i_i64[1] = 24LL;
  v54 = InputBuffer;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v65,
    (__int64)&v54,
    16779264LL,
    0x800000000000LL,
    1,
    0,
    0);
  v55.m128i_i64[0] = (__int64)L"ResetReason";
  v55.m128i_i64[1] = 11LL;
  v54 = v55;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v65, (__int64)v66, &v54, (char *)&v47);
  v55.m128i_i64[0] = (__int64)L"BootId";
  v55.m128i_i64[1] = 6LL;
  v54 = v55;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v65, (__int64)v66, &v54, (char *)&v46);
  v54 = 0LL;
  v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v48,
         (__int64)&v54);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v65, *v8);
  OutputBuffer[0] = 0;
  InputBuffer.m128i_i64[0] = 62LL;
  v9 = NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 1u);
  if ( !OutputBuffer[0] && v9 >= 0 )
  {
    *((_BYTE *)v44 + 322) = 1;
    Microsoft::Diagnostics::OsEvents::SendABSEvent(0, 0, 0, (const struct AbnormalShutdownData *)v44);
  }
  v10 = RtlRestoreSystemBootStatusDefaults();
  if ( v10 < 0 )
  {
    v12 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x356,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
    return v12;
  }
  v13 = v46;
  v14 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v11, RtlBsdItemBootId, v46);
  v16 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x359,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
    return v16;
  }
  v17 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v15, RtlBsdItemShutdownBootId, v13 - 1);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35C,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
    return v18;
  }
  DataBuffer = 0LL;
  *(_OWORD *)&SystemTime[0].LowPart = 0LL;
  SystemBootStatus = RtlGetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( SystemBootStatus < 0 )
  {
    v20 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x360,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)SystemBootStatus);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
    return v20;
  }
  SystemTime[1].HighPart = v13;
  v21 = NtQuerySystemTime(SystemTime);
  if ( v21 < 0 )
  {
    v22 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x362,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v21);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
    return v22;
  }
  SystemTime[1].LowPart = RtlComputeCrc32(0, (PUCHAR)SystemTime, 8u);
  v23 = RtlSetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( v23 < 0 )
  {
    v24 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x364,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v23);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
    return v24;
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
LABEL_79:
  std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)&v44);
  return 0LL;
}
