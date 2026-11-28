/*
 * XREFs of ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1800953A4
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1802B89F4 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x180095724 (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800962D8 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18009631C (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800967E0 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180173CC8 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802BFB3C (-Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  unsigned int *v11; // rsi
  unsigned int *v12; // r12
  int v13; // eax
  __int64 result; // rax
  int v15; // eax
  int *v16; // rax
  unsigned int v17; // esi
  int v18; // eax
  int v19; // [rsp+20h] [rbp-4F8h]
  int v20; // [rsp+20h] [rbp-4F8h]
  __m128i v21; // [rsp+40h] [rbp-4D8h] BYREF
  char *v22; // [rsp+50h] [rbp-4C8h]
  Microsoft::Diagnostics::EventTranscriptManager *v23; // [rsp+58h] [rbp-4C0h] BYREF
  bool v24[8]; // [rsp+60h] [rbp-4B8h]
  char v25[8]; // [rsp+68h] [rbp-4B0h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager **v26; // [rsp+70h] [rbp-4A8h]
  char v27; // [rsp+78h] [rbp-4A0h]
  _BYTE v28[1056]; // [rsp+80h] [rbp-498h] BYREF
  _BYTE v29[64]; // [rsp+4A0h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+0h]

  try
  {
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags(this);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x70C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4,
        v19);
      result = v5;
    }
    else
    {
      v6 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(this, 1);
      v7 = v6;
      if ( v6 >= 0
        || (wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x712,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v6),
            v7 == -2147018195) )
      {
        v23 = this;
        *(_WORD *)v24 = 256;
        v8 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v23);
        v10 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x71E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v8,
            v19);
          Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v23);
          result = v10;
        }
        else
        {
          v26 = &v23;
          v27 = 1;
          v11 = *a2;
          v12 = a2[1];
          while ( v11 != v12 )
          {
            v13 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(this, *v11, v11[1]);
            LODWORD(v22) = v13;
            if ( v13 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x72A,
                (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v13);
              v21.m128i_i64[0] = (__int64)L"EventTranscriptManager_FailedToInsertEventTag_0";
              v21.m128i_i64[1] = 47LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                (__int64)v28,
                (__int64)&v21,
                0x1000000LL,
                0x400000000000LL,
                0,
                0,
                0);
              v21.m128i_i64[0] = (__int64)L"EventNameHash";
              v21.m128i_i64[1] = 13LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
                (__int64)v28,
                (__int64)v29,
                &v21,
                (char *)v11);
              v21.m128i_i64[0] = (__int64)L"TagGroupAndRank";
              v21.m128i_i64[1] = 15LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
                (__int64)v28,
                (__int64)v29,
                &v21,
                (char *)v11 + 4);
              v21.m128i_i64[0] = (__int64)L"HRESULT";
              v21.m128i_i64[1] = 7LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v28);
              v21 = 0LL;
              v16 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                             v25,
                             &v21);
              Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v28,
                *v16);
              v17 = (unsigned int)v22;
              if ( (int)v22 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x738,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v22,
                  v20);
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
              v18 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Rollback((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v23);
              if ( v18 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x724,
                  (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v18);
              Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v23);
              return v17;
            }
            v11 += 2;
          }
          if ( v24[0] )
          {
            v15 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(v23, v24[1]);
            if ( v15 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1D0,
                (int)"onecore\\Base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
                (const char *)(unsigned int)v15);
          }
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x715,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)v7,
          v19);
        result = v7;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x73F,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v9);
  }
  return result;
}
