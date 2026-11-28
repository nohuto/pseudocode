/*
 * XREFs of ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x18017D5AC
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18017C688 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x1800748A0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800759D0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075ACC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180075F6C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x18017C018 (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::OsEvents::SendABSEvent(
        int a1,
        int a2,
        int a3,
        const struct AbnormalShutdownData *a4)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  void **v9; // rax
  int *v10; // rax
  _BYTE v11[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v13[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v14[2]; // [rsp+70h] [rbp-90h] BYREF
  char v15[8]; // [rsp+80h] [rbp-80h] BYREF
  char v16[8]; // [rsp+88h] [rbp-78h] BYREF
  int v17[8]; // [rsp+90h] [rbp-70h] BYREF
  int v18[4]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v19[139]; // [rsp+C0h] [rbp-40h] BYREF
  int v20[4]; // [rsp+518h] [rbp+418h] BYREF
  int v21; // [rsp+530h] [rbp+430h]

  *(_DWORD *)v15 = a1;
  *(_DWORD *)v16 = a2;
  v13[0] = a3;
  if ( ProcessInformation.LastCoveredRound < MEMORY[0x7FFE037C] && !EtwCheckCoverage(&ProcessInformation) )
    NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessTelemetryCoverage, &ProcessInformation, 0x18u);
  v14[0] = (__int64)L"AbnormalShutdown_0";
  v14[1] = 18LL;
  *(_OWORD *)v12 = *(_OWORD *)v14;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v18,
    (__int64)v12,
    0x1000000LL,
    0x800000000000LL,
    1,
    0,
    1);
  v14[0] = (__int64)L"AbnormalShutdownBootId";
  v14[1] = 22LL;
  *(_OWORD *)v12 = *(_OWORD *)v14;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v18, (__int64)v20, (__m128i *)v12, v15);
  v14[0] = (__int64)L"CurrentBootId";
  v14[1] = 13LL;
  *(_OWORD *)v12 = *(_OWORD *)v14;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v18, (__int64)v20, (__m128i *)v12, v16);
  v14[0] = (__int64)L"LastSuccessfullyShutdownBootId";
  v14[1] = 30LL;
  *(_OWORD *)v12 = *(_OWORD *)v14;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)v13);
  v12[0] = (__int64)L"PowerButtonLastPressBootId";
  v12[1] = 26LL;
  v14[0] = (__int64)L"PowerButtonLastPressBootId";
  v14[1] = 26LL;
  *(_OWORD *)v13 = *(_OWORD *)v20;
  JsonBuilder::AddValue(v19, v17, 0, (__int64)v13, (char *)v14, 0xF6u, 2u, (char *)a4 + 44);
  *(_QWORD *)v13 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( *(_QWORD *)v13 && v21 )
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v18,
      v17,
      (__int64)v20,
      (__m128i *)v12,
      v13);
  v5 = *((_QWORD *)a4 + 4);
  *(_QWORD *)v13 = v5;
  v12[0] = (__int64)L"PowerButtonLastPressTime";
  v12[1] = 24LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)v13);
  v6 = *((_QWORD *)a4 + 8);
  *(_QWORD *)v13 = v6;
  v12[0] = (__int64)L"PowerButtonLastReleaseTime";
  v12[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)v13);
  v12[0] = (__int64)L"PowerButtonCumulativePressCount";
  v12[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 40);
  v12[0] = (__int64)L"PowerButtonCumulativeReleaseCount";
  v12[1] = 33LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 72);
  v14[0] = (__int64)L"PowerButtonLastReleaseBootId";
  v14[1] = 28LL;
  v12[0] = (__int64)L"PowerButtonLastReleaseBootId";
  v12[1] = 28LL;
  *(_OWORD *)v13 = *(_OWORD *)v20;
  JsonBuilder::AddValue(v19, v17, 0, (__int64)v13, (char *)v12, 0xF6u, 2u, (char *)a4 + 76);
  *(_QWORD *)v13 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( *(_QWORD *)v13 && v21 )
  {
    *(_OWORD *)v12 = *(_OWORD *)v14;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v18,
      v17,
      (__int64)v20,
      (__m128i *)v12,
      v13);
  }
  v14[0] = (__int64)L"PowerButtonErrorCount";
  v14[1] = 21LL;
  v12[0] = (__int64)L"PowerButtonErrorCount";
  v12[1] = 21LL;
  *(_OWORD *)v13 = *(_OWORD *)v20;
  JsonBuilder::AddValue(v19, v17, 0, (__int64)v13, (char *)v12, 0xF6u, 2u, (char *)a4 + 78);
  *(_QWORD *)v13 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( *(_QWORD *)v13 && v21 )
  {
    *(_OWORD *)v12 = *(_OWORD *)v14;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v18,
      v17,
      (__int64)v20,
      (__m128i *)v12,
      v13);
  }
  v12[0] = (__int64)L"TransitionInfoBootId";
  v12[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 28);
  v11[0] = *((_BYTE *)a4 + 8) & 1;
  v12[0] = (__int64)L"TransitionInfoSystemRunning";
  v12[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v11[0] = *((_BYTE *)a4 + 8) >> 4;
  v12[0] = (__int64)L"TransitionInfoSleepInProgress";
  v12[1] = 29LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v11[0] = (*((_BYTE *)a4 + 8) & 2) != 0;
  v12[0] = (__int64)L"TransitionInfoCSInProgress";
  v12[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v12[0] = (__int64)L"TransitionInfoCSCount";
  v12[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (int)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 9);
  v14[0] = (__int64)L"TransitionInfoSleepTranstionsToOn";
  v14[1] = 33LL;
  v12[0] = (__int64)L"TransitionInfoSleepTranstionsToOn";
  v12[1] = 33LL;
  *(_OWORD *)v13 = *(_OWORD *)v20;
  JsonBuilder::AddValue(v19, v17, 0, (__int64)v13, (char *)v12, 0xF6u, 2u, (char *)a4 + 12);
  *(_QWORD *)v13 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( *(_QWORD *)v13 && v21 )
  {
    *(_OWORD *)v12 = *(_OWORD *)v14;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v18,
      v17,
      (__int64)v20,
      (__m128i *)v12,
      v13);
  }
  v7 = *(_QWORD *)a4;
  v13[0] = *(_QWORD *)a4;
  v13[1] = HIDWORD(v7);
  v12[0] = (__int64)L"TransitionInfoPowerButtonTimestamp";
  v12[1] = 34LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)v13);
  v8 = *((_QWORD *)a4 + 2);
  *(_QWORD *)v13 = v8;
  v12[0] = (__int64)L"TransitionInfoLastReferenceTimestamp";
  v12[1] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)v13);
  v12[0] = (__int64)L"TransitionInfoLastReferenceTimeChecksum";
  v12[1] = 39LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 24);
  v12[0] = (__int64)L"TransitionInfoLastBootDiagCode";
  v12[1] = 30LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 264);
  v12[0] = (__int64)L"TransitionInfoLastBootDiagStatus";
  v12[1] = 32LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 268);
  v13[0] = *((_DWORD *)a4 + 40);
  v12[0] = (__int64)L"FirmwareType";
  v12[1] = 12LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)v13);
  v12[0] = (__int64)L"CrashDumpEnabled";
  v12[1] = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 280);
  v12[0] = (__int64)L"LastBugCheckVersion";
  v12[1] = 19LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 96);
  v12[0] = (__int64)L"LastBugCheckBootId";
  v12[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 108);
  v12[0] = (__int64)L"LastBugCheckProgress";
  v12[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 100);
  v12[0] = (__int64)L"LastBugCheckCode";
  v12[1] = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 104);
  v12[0] = (__int64)L"LastBugCheckParameter1";
  v12[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (int)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 112);
  v12[0] = (__int64)L"LastBugCheckOriginalDumpType";
  v12[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 128);
  v12[0] = (__int64)L"LastBugCheckOtherSettings";
  v12[1] = 25LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 132);
  v12[0] = (__int64)L"LastBugCheckContextFlags";
  v12[1] = 24LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 136);
  v12[0] = (__int64)L"CumulativeCrashCount";
  v12[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 120);
  v11[0] = (*((_BYTE *)a4 + 47) & 2) != 0;
  v12[0] = (__int64)L"PowerButtonPressIsShutdownInProgress";
  v12[1] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v12[0] = (__int64)L"PowerButtonPressLastPowerWatchdogStage";
  v12[1] = 38LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (int)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 46);
  v11[0] = *((_BYTE *)a4 + 47) & 1;
  v12[0] = (__int64)L"PowerButtonPressPowerWatchdogArmed";
  v12[1] = 34LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v11[0] = *((_BYTE *)a4 + 10) & 0x3F;
  v12[0] = (__int64)L"TransitionInfoCSEntryReason";
  v12[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v11[0] = *((_BYTE *)a4 + 11) & 0x3F;
  v12[0] = (__int64)L"TransitionInfoCSExitReason";
  v12[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v12[0] = (__int64)L"PowerButtonPressCurrentCsPhase";
  v12[1] = 30LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (int)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 80);
  v12[0] = (__int64)L"HardwareWatchdogTimerPresent";
  v12[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 272);
  v12[0] = (__int64)L"HardwareWatchdogTimerGeneratedLastReset";
  v12[1] = 39LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 276);
  v12[0] = (__int64)L"TransitionLatestCheckpointId";
  v12[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 84);
  v12[0] = (__int64)L"TransitionLatestCheckpointType";
  v12[1] = 30LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 88);
  v12[0] = (__int64)L"TransitionLatestCheckpointSeqNumber";
  v12[1] = 35LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 92);
  v12[0] = (__int64)L"Firmwaredata->ResetReasonSupplied";
  v12[1] = 33LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (int)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 184);
  v12[0] = (__int64)L"Firmwaredata->ResetReasonPch";
  v12[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (int)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 192);
  v12[0] = (__int64)L"Firmwaredata->ResetReasonPchAdditional";
  v12[1] = 38LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 200);
  v12[0] = (__int64)L"Firmwaredata->ResetReasonEmbeddedController";
  v12[1] = 43LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (int)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 193);
  v12[0] = (__int64)L"Firmwaredata->ResetReasonEmbeddedControllerAdditional";
  v12[1] = 53LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 204);
  v11[0] = (*((_BYTE *)a4 + 8) & 4) != 0;
  v12[0] = (__int64)L"TransitionInfoUserShutdownInProgress";
  v12[1] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v11[0] = (*((_BYTE *)a4 + 8) & 8) != 0;
  v12[0] = (__int64)L"TransitionInfoSystemShutdownInProgress";
  v12[1] = 38LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v11[0] = *((_BYTE *)a4 + 11) >> 6;
  v12[0] = (__int64)L"TransitionInfoLidState";
  v12[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v11[0] = *((_BYTE *)a4 + 15) >> 7;
  v12[0] = (__int64)L"AcDcStateAtLastShutdown";
  v12[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v11[0] = *((_BYTE *)a4 + 10) >> 6;
  v12[0] = (__int64)L"BatteryLevelAtLastShutdown";
  v12[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v11[0] = *((_BYTE *)a4 + 15) & 0x7F;
  v12[0] = (__int64)L"BatteryPercentageAtLastShutdown";
  v12[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v12[0] = (__int64)L"VirtualMachineId";
  v12[1] = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v18, (__int128 *)v20, v12, (void **)a4 + 36);
  v11[0] = (*((_BYTE *)a4 + 47) & 4) != 0;
  v12[0] = (__int64)L"LongPowerButtonPressDetected";
  v12[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v9 = (void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v17, (__int64)a4 + 48, 1u);
  v12[0] = (__int64)L"LongPowerButtonPressInstanceGuid";
  v12[1] = 32LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v18, (__int128 *)v20, v12, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  v12[0] = (__int64)L"ShutdownDeviceType";
  v12[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (int)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 232);
  v11[0] = *((_BYTE *)a4 + 233) & 1;
  v12[0] = (__int64)L"OSSetupInProgress";
  v12[1] = 17LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v11[0] = (*((_BYTE *)a4 + 233) & 2) != 0;
  v12[0] = (__int64)L"OOBEInProgress";
  v12[1] = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v12[0] = (__int64)L"SleepCheckpoint";
  v12[1] = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (int)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 234);
  v11[0] = *((_BYTE *)a4 + 14) & 0xF;
  v12[0] = (__int64)L"SleepCheckpointStatus";
  v12[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v11[0] = (*((_BYTE *)a4 + 233) >> 2) & 3;
  v12[0] = (__int64)L"SleepCheckpointSource";
  v12[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v18, (__int64)v20, (__m128i *)v12, v11);
  v12[0] = (__int64)L"StaleBootStatData";
  v12[1] = 17LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (int)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 320);
  v12[0] = (__int64)L"AbsCausedbyAutoChk";
  v12[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (int)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 321);
  v12[0] = (__int64)L"InvalidBootStat";
  v12[1] = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (int)v18,
    (__int64)v20,
    (__m128i *)v12,
    (char *)a4 + 322);
  *(_OWORD *)v12 = 0LL;
  v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          v13,
          (__int64)v12);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
    *v10);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v18);
}
