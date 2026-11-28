/*
 * XREFs of ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1802B7EE0
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1802B89F4 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800962D8 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18009631C (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800967E0 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$AddField@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800C4620 (--$AddField@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@AsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B7E00 (-DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1@Z @ 0x1802B8374 (-DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU-$pair@V-$bas.c)
 *     ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802BFB3C (-Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 ***a2)
{
  Microsoft::Diagnostics::EventTranscriptManager *v3; // r12
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 *v13; // rbx
  __int64 *v14; // r14
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // r13
  __int64 v18; // rax
  int v19; // eax
  int *v20; // rax
  unsigned int v21; // ebx
  int v22; // eax
  __int64 **v23; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __m128i v26; // [rsp+40h] [rbp-508h]
  __m128i v27; // [rsp+40h] [rbp-508h]
  char *v28; // [rsp+50h] [rbp-4F8h] BYREF
  __m128i v29; // [rsp+60h] [rbp-4E8h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v30; // [rsp+70h] [rbp-4D8h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v31; // [rsp+78h] [rbp-4D0h] BYREF
  __int16 v32; // [rsp+80h] [rbp-4C8h]
  __int128 v33; // [rsp+90h] [rbp-4B8h]
  Microsoft::Diagnostics::EventTranscriptManager **v34; // [rsp+A0h] [rbp-4A8h]
  char v35; // [rsp+A8h] [rbp-4A0h]
  __int128 v36; // [rsp+B0h] [rbp-498h] BYREF
  int v37[264]; // [rsp+C0h] [rbp-488h] BYREF
  _OWORD v38[4]; // [rsp+4E0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+0h]

  v3 = this;
  v30 = this;
  v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteTagDescriptions(this);
  v7 = v4;
  if ( v4 >= 0 )
  {
    v9 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(v3, 1, v5, v6);
    v10 = v9;
    if ( v9 >= 0
      || (wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x68B,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v9),
          v10 == -2147018195) )
    {
      v31 = v3;
      v32 = 256;
      v11 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin(&v31);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v34 = &v31;
        v35 = 1;
        v13 = **a2;
        while ( 1 )
        {
          if ( *((_BYTE *)v13 + 25) )
          {
            Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v31);
            return 0LL;
          }
          v14 = v13 + 13;
          v15 = v13[15];
          v16 = v13 + 13;
          if ( (unsigned __int64)v13[16] >= 0x10 )
            v16 = (__int64 *)*v14;
          *(_QWORD *)&v33 = v16;
          *((_QWORD *)&v33 + 1) = v15;
          v17 = v13 + 9;
          v18 = (__int64)(v13 + 9);
          if ( (unsigned __int64)v13[12] >= 0x10 )
            v18 = *v17;
          v26.m128i_i64[0] = v18;
          v26.m128i_i64[1] = v13[11];
          v36 = v33;
          v29 = v26;
          v19 = Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper(v3, v13 + 4, &v29, &v36);
          LODWORD(v28) = v19;
          if ( v19 < 0 )
            break;
          v23 = (__int64 **)v13[2];
          if ( *((_BYTE *)v23 + 25) )
          {
            for ( i = (__int64 *)v13[1]; !*((_BYTE *)i + 25) && v13 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v13 = i;
            v13 = i;
          }
          else
          {
            v13 = (__int64 *)v13[2];
            for ( j = *v23; !*((_BYTE *)j + 25); j = (__int64 *)*j )
              v13 = j;
          }
          v3 = v30;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6A3,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v19);
        v27.m128i_i64[0] = (__int64)L"EventTranscriptManager_FailedToInsertTagDescription_0";
        v27.m128i_i64[1] = 53LL;
        v29 = v27;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v37,
          (__int64)&v29,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v27.m128i_i64[0] = (__int64)L"TagGroupAndRank";
        v27.m128i_i64[1] = 15LL;
        v29 = v27;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v37,
          (__int64)v38,
          &v29,
          (char *)v13 + 64);
        v27.m128i_i64[0] = (__int64)L"TagLocale";
        v27.m128i_i64[1] = 9LL;
        v29 = v27;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::string>((__int64)v37, (__int64)v38, &v29, v13 + 4);
        v27.m128i_i64[0] = (__int64)L"TagName";
        v27.m128i_i64[1] = 7LL;
        v29 = v27;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::string>((__int64)v37, (__int64)v38, &v29, v17);
        v27.m128i_i64[0] = (__int64)L"TagDescription";
        v27.m128i_i64[1] = 14LL;
        v29 = v27;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::string>((__int64)v37, (__int64)v38, &v29, v14);
        v27.m128i_i64[0] = (__int64)L"HRESULT";
        v27.m128i_i64[1] = 7LL;
        v29 = v27;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v37, v38, &v29, (char *)&v28);
        v29 = 0LL;
        v20 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v30,
                (__int64)&v29);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v37,
          *v20);
        v21 = (unsigned int)v28;
        if ( (int)v28 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6B3,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v28);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v37);
        v22 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Rollback((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v31);
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x69D,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v22);
        Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v31);
        return v21;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x697,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v31);
        return v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68D,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)v10);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x685,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v4);
    return v7;
  }
}
