/*
 * XREFs of ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1800DC0E4
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1802F897C (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001D70C (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18001D750 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x1800DC460 (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DC708 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180160DE4 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     wil::scope_exit__lambda_3641a667edea6f85ad64fd7df65b512e___ @ 0x1802F4124 (wil--scope_exit__lambda_3641a667edea6f85ad64fd7df65b512e___.c)
 *     _lambda_5f31fc99a4254160dd9b9f9d326ad220_::_lambda_5f31fc99a4254160dd9b9f9d326ad220_ @ 0x1802F416C (_lambda_5f31fc99a4254160dd9b9f9d326ad220_--_lambda_5f31fc99a4254160dd9b9f9d326ad220_.c)
 *     wil::details::lambda_call__lambda_3641a667edea6f85ad64fd7df65b512e___::_lambda_call__lambda_3641a667edea6f85ad64fd7df65b512e___ @ 0x1802F5750 (wil--details--lambda_call__lambda_3641a667edea6f85ad64fd7df65b512e___--_lambda_call__lambda_3641.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int **a2)
{
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  unsigned int *v13; // rbx
  unsigned int *v14; // r14
  int v15; // eax
  __int64 v16; // r8
  const char *v17; // r9
  __int64 result; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int *v23; // rax
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // [rsp+20h] [rbp-528h]
  int v29; // [rsp+20h] [rbp-528h]
  __m128i v30; // [rsp+40h] [rbp-508h] BYREF
  char *v31; // [rsp+50h] [rbp-4F8h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v32; // [rsp+58h] [rbp-4F0h] BYREF
  bool v33[8]; // [rsp+60h] [rbp-4E8h]
  char v34[8]; // [rsp+68h] [rbp-4E0h] BYREF
  _BYTE v35[16]; // [rsp+70h] [rbp-4D8h] BYREF
  int v36[282]; // [rsp+80h] [rbp-4C8h] BYREF
  _OWORD v37[3]; // [rsp+4E8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+0h]

  try
  {
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags(this);
    v7 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7CC,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
      result = v7;
    }
    else
    {
      v8 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(this, 1, v5, v6);
      v9 = v8;
      if ( v8 >= 0
        || (wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7D2,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v8),
            v9 == -2147018195) )
      {
        v32 = this;
        *(_WORD *)v33 = 256;
        v10 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v32);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7DE,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v10);
          Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction(
            (Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v32,
            v20,
            v21,
            v22,
            v28);
          result = v11;
        }
        else
        {
          v12 = lambda_5f31fc99a4254160dd9b9f9d326ad220_::_lambda_5f31fc99a4254160dd9b9f9d326ad220_(v34, &v32);
          wil::scope_exit__lambda_3641a667edea6f85ad64fd7df65b512e___(v35, v12);
          v13 = *a2;
          v14 = a2[1];
          while ( v13 != v14 )
          {
            v15 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(this, *v13, v13[1]);
            LODWORD(v31) = v15;
            if ( v15 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7EA,
                (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v15);
              v30.m128i_i64[0] = (__int64)L"EventTranscriptManager_FailedToInsertEventTag_0";
              v30.m128i_i64[1] = 47LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v36,
                (__int64)&v30,
                0x1000000LL,
                0x400000000000LL,
                0,
                0,
                0);
              v30.m128i_i64[0] = (__int64)L"EventNameHash";
              v30.m128i_i64[1] = 13LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
                (__int64)v36,
                (__int64)v37,
                &v30,
                (char *)v13);
              v30.m128i_i64[0] = (__int64)L"TagGroupAndRank";
              v30.m128i_i64[1] = 15LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
                (__int64)v36,
                (__int64)v37,
                &v30,
                (char *)v13 + 4);
              v30.m128i_i64[0] = (__int64)L"HRESULT";
              v30.m128i_i64[1] = 7LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v36, v37, &v30, (char *)&v31);
              v30 = 0LL;
              v23 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                             v34,
                             &v30);
              Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v36,
                *v23);
              v24 = (unsigned int)v31;
              if ( (int)v31 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x7F8,
                  (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v31);
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v36);
              wil::details::lambda_call__lambda_3641a667edea6f85ad64fd7df65b512e___::_lambda_call__lambda_3641a667edea6f85ad64fd7df65b512e___(v35);
              Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction(
                (Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v32,
                v25,
                v26,
                v27,
                v29);
              return v24;
            }
            v13 += 2;
          }
          v35[8] = 0;
          wil::details::lambda_call__lambda_3641a667edea6f85ad64fd7df65b512e___::_lambda_call__lambda_3641a667edea6f85ad64fd7df65b512e___(v35);
          if ( v33[0] )
          {
            v19 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(v32, v33[1], v16, (__int64)v17);
            if ( v19 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x218,
                (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
                (const char *)(unsigned int)v19);
          }
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7D5,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)v9);
        result = v9;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7FF,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v17);
  }
  return result;
}
