/*
 * XREFs of ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x18018C988
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18018BA28 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x18004BFA0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x18007953C (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x18018B398 (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::OsEvents::SendABSEvent(
        int a1,
        int a2,
        int a3,
        const struct AbnormalShutdownData *a4)
{
  __int64 *v5; // rax
  int *v6; // rax
  char v7[16]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v8; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+60h] [rbp-A0h] BYREF
  char v10[8]; // [rsp+68h] [rbp-98h] BYREF
  char v11[16]; // [rsp+70h] [rbp-90h] BYREF
  int v12[264]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v13[4]; // [rsp+4A0h] [rbp+3A0h] BYREF
  __int64 v14[4]; // [rsp+4E0h] [rbp+3E0h] BYREF

  *(_DWORD *)v10 = a1;
  *(_DWORD *)v11 = a2;
  LODWORD(v9) = a3;
  if ( ProcessInformation.LastCoveredRound < MEMORY[0x7FFE037C] && !EtwCheckCoverage(&ProcessInformation) )
    NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessTelemetryCoverage, &ProcessInformation, 0x18u);
  v8.m128i_i64[0] = (__int64)L"AbnormalShutdown_0";
  v8.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v12,
    (__int64)&v8,
    0x1000000LL,
    0x800000000000LL,
    1,
    0,
    1);
  v8.m128i_i64[0] = (__int64)L"AbnormalShutdownBootId";
  v8.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v12, (__int64)v13, &v8, v10);
  v8.m128i_i64[0] = (__int64)L"CurrentBootId";
  v8.m128i_i64[1] = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v12, (__int64)v13, &v8, v11);
  v8.m128i_i64[0] = (__int64)L"LastSuccessfullyShutdownBootId";
  v8.m128i_i64[1] = 30LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v12, (__int64)v13, &v8, (char *)&v9);
  v8.m128i_i64[0] = (__int64)L"PowerButtonLastPressBootId";
  v8.m128i_i64[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((__int64)v12, v13, &v8, (char *)a4 + 44);
  v9 = *((_QWORD *)a4 + 4);
  v8.m128i_i64[0] = (__int64)L"PowerButtonLastPressTime";
  v8.m128i_i64[1] = 24LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((__int64)v12, (__int64)v13, &v8, (char *)&v9);
  v9 = *((_QWORD *)a4 + 8);
  v8.m128i_i64[0] = (__int64)L"PowerButtonLastReleaseTime";
  v8.m128i_i64[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((__int64)v12, (__int64)v13, &v8, (char *)&v9);
  v8.m128i_i64[0] = (__int64)L"PowerButtonCumulativePressCount";
  v8.m128i_i64[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 40);
  v8.m128i_i64[0] = (__int64)L"PowerButtonCumulativeReleaseCount";
  v8.m128i_i64[1] = 33LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 72);
  v8.m128i_i64[0] = (__int64)L"PowerButtonLastReleaseBootId";
  v8.m128i_i64[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((__int64)v12, v13, &v8, (char *)a4 + 76);
  v8.m128i_i64[0] = (__int64)L"PowerButtonErrorCount";
  v8.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((__int64)v12, v13, &v8, (char *)a4 + 78);
  v8.m128i_i64[0] = (__int64)L"TransitionInfoBootId";
  v8.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 28);
  v7[0] = *((_BYTE *)a4 + 8) & 1;
  v8.m128i_i64[0] = (__int64)L"TransitionInfoSystemRunning";
  v8.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v7[0] = *((_BYTE *)a4 + 8) >> 4;
  v8.m128i_i64[0] = (__int64)L"TransitionInfoSleepInProgress";
  v8.m128i_i64[1] = 29LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v7[0] = (*((_BYTE *)a4 + 8) & 2) != 0;
  v8.m128i_i64[0] = (__int64)L"TransitionInfoCSInProgress";
  v8.m128i_i64[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v8.m128i_i64[0] = (__int64)L"TransitionInfoCSCount";
  v8.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, (char *)a4 + 9);
  v8.m128i_i64[0] = (__int64)L"TransitionInfoSleepTranstionsToOn";
  v8.m128i_i64[1] = 33LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((__int64)v12, v13, &v8, (char *)a4 + 12);
  v9 = *(_QWORD *)a4;
  v8.m128i_i64[0] = (__int64)L"TransitionInfoPowerButtonTimestamp";
  v8.m128i_i64[1] = 34LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((__int64)v12, (__int64)v13, &v8, (char *)&v9);
  v9 = *((_QWORD *)a4 + 2);
  v8.m128i_i64[0] = (__int64)L"TransitionInfoLastReferenceTimestamp";
  v8.m128i_i64[1] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((__int64)v12, (__int64)v13, &v8, (char *)&v9);
  v8.m128i_i64[0] = (__int64)L"TransitionInfoLastReferenceTimeChecksum";
  v8.m128i_i64[1] = 39LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 24);
  v8.m128i_i64[0] = (__int64)L"TransitionInfoLastBootDiagCode";
  v8.m128i_i64[1] = 30LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 264);
  v8.m128i_i64[0] = (__int64)L"TransitionInfoLastBootDiagStatus";
  v8.m128i_i64[1] = 32LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 268);
  LODWORD(v9) = *((_DWORD *)a4 + 40);
  v8.m128i_i64[0] = (__int64)L"FirmwareType";
  v8.m128i_i64[1] = 12LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v12, (__int64)v13, &v8, (char *)&v9);
  v8.m128i_i64[0] = (__int64)L"CrashDumpEnabled";
  v8.m128i_i64[1] = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 280);
  v8.m128i_i64[0] = (__int64)L"LastBugCheckVersion";
  v8.m128i_i64[1] = 19LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 96);
  v8.m128i_i64[0] = (__int64)L"LastBugCheckBootId";
  v8.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 108);
  v8.m128i_i64[0] = (__int64)L"LastBugCheckProgress";
  v8.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 100);
  v8.m128i_i64[0] = (__int64)L"LastBugCheckCode";
  v8.m128i_i64[1] = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 104);
  v8.m128i_i64[0] = (__int64)L"LastBugCheckParameter1";
  v8.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 112);
  v8.m128i_i64[0] = (__int64)L"LastBugCheckOriginalDumpType";
  v8.m128i_i64[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 128);
  v8.m128i_i64[0] = (__int64)L"LastBugCheckOtherSettings";
  v8.m128i_i64[1] = 25LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 132);
  v8.m128i_i64[0] = (__int64)L"LastBugCheckContextFlags";
  v8.m128i_i64[1] = 24LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 136);
  v8.m128i_i64[0] = (__int64)L"CumulativeCrashCount";
  v8.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 120);
  v7[0] = (*((_BYTE *)a4 + 47) & 2) != 0;
  v8.m128i_i64[0] = (__int64)L"PowerButtonPressIsShutdownInProgress";
  v8.m128i_i64[1] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v8.m128i_i64[0] = (__int64)L"PowerButtonPressLastPowerWatchdogStage";
  v8.m128i_i64[1] = 38LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 46);
  v7[0] = *((_BYTE *)a4 + 47) & 1;
  v8.m128i_i64[0] = (__int64)L"PowerButtonPressPowerWatchdogArmed";
  v8.m128i_i64[1] = 34LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v7[0] = *((_BYTE *)a4 + 10) & 0x3F;
  v8.m128i_i64[0] = (__int64)L"TransitionInfoCSEntryReason";
  v8.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v7[0] = *((_BYTE *)a4 + 11) & 0x3F;
  v8.m128i_i64[0] = (__int64)L"TransitionInfoCSExitReason";
  v8.m128i_i64[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v8.m128i_i64[0] = (__int64)L"PowerButtonPressCurrentCsPhase";
  v8.m128i_i64[1] = 30LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 80);
  v8.m128i_i64[0] = (__int64)L"HardwareWatchdogTimerPresent";
  v8.m128i_i64[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 272);
  v8.m128i_i64[0] = (__int64)L"HardwareWatchdogTimerGeneratedLastReset";
  v8.m128i_i64[1] = 39LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 276);
  v8.m128i_i64[0] = (__int64)L"TransitionLatestCheckpointId";
  v8.m128i_i64[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 84);
  v8.m128i_i64[0] = (__int64)L"TransitionLatestCheckpointType";
  v8.m128i_i64[1] = 30LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 88);
  v8.m128i_i64[0] = (__int64)L"TransitionLatestCheckpointSeqNumber";
  v8.m128i_i64[1] = 35LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 92);
  v8.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonSupplied";
  v8.m128i_i64[1] = 33LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 184);
  v8.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonPch";
  v8.m128i_i64[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 192);
  v8.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonPchAdditional";
  v8.m128i_i64[1] = 38LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 200);
  v8.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonEmbeddedController";
  v8.m128i_i64[1] = 43LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 193);
  v8.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonEmbeddedControllerAdditional";
  v8.m128i_i64[1] = 53LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 204);
  v7[0] = (*((_BYTE *)a4 + 8) & 4) != 0;
  v8.m128i_i64[0] = (__int64)L"TransitionInfoUserShutdownInProgress";
  v8.m128i_i64[1] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v7[0] = (*((_BYTE *)a4 + 8) & 8) != 0;
  v8.m128i_i64[0] = (__int64)L"TransitionInfoSystemShutdownInProgress";
  v8.m128i_i64[1] = 38LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v7[0] = *((_BYTE *)a4 + 11) >> 6;
  v8.m128i_i64[0] = (__int64)L"TransitionInfoLidState";
  v8.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v7[0] = *((_BYTE *)a4 + 15) >> 7;
  v8.m128i_i64[0] = (__int64)L"AcDcStateAtLastShutdown";
  v8.m128i_i64[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v7[0] = *((_BYTE *)a4 + 10) >> 6;
  v8.m128i_i64[0] = (__int64)L"BatteryLevelAtLastShutdown";
  v8.m128i_i64[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v7[0] = *((_BYTE *)a4 + 15) & 0x7F;
  v8.m128i_i64[0] = (__int64)L"BatteryPercentageAtLastShutdown";
  v8.m128i_i64[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v8.m128i_i64[0] = (__int64)L"VirtualMachineId";
  v8.m128i_i64[1] = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v12, v13, &v8, (char **)a4 + 36);
  v7[0] = (*((_BYTE *)a4 + 47) & 4) != 0;
  v8.m128i_i64[0] = (__int64)L"LongPowerButtonPressDetected";
  v8.m128i_i64[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v5 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v14, (__int64)a4 + 48, 1u);
  v8.m128i_i64[0] = (__int64)L"LongPowerButtonPressInstanceGuid";
  v8.m128i_i64[1] = 32LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v12, v13, &v8, (char **)v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  v8.m128i_i64[0] = (__int64)L"ShutdownDeviceType";
  v8.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 232);
  v7[0] = *((_BYTE *)a4 + 233) & 1;
  v8.m128i_i64[0] = (__int64)L"OSSetupInProgress";
  v8.m128i_i64[1] = 17LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v7[0] = (*((_BYTE *)a4 + 233) & 2) != 0;
  v8.m128i_i64[0] = (__int64)L"OOBEInProgress";
  v8.m128i_i64[1] = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v8.m128i_i64[0] = (__int64)L"SleepCheckpoint";
  v8.m128i_i64[1] = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 234);
  v7[0] = *((_BYTE *)a4 + 14) & 0xF;
  v8.m128i_i64[0] = (__int64)L"SleepCheckpointStatus";
  v8.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v7[0] = (*((_BYTE *)a4 + 233) >> 2) & 3;
  v8.m128i_i64[0] = (__int64)L"SleepCheckpointSource";
  v8.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v12, (__int64)v13, &v8, v7);
  v8.m128i_i64[0] = (__int64)L"StaleBootStatData";
  v8.m128i_i64[1] = 17LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 320);
  v8.m128i_i64[0] = (__int64)L"AbsCausedbyAutoChk";
  v8.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 321);
  v8.m128i_i64[0] = (__int64)L"InvalidBootStat";
  v8.m128i_i64[1] = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)v12,
    (__int64)v13,
    &v8,
    (char *)a4 + 322);
  v8 = 0LL;
  v6 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v9,
         (__int64)&v8);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v12, *v6);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
}
