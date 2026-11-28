/*
 * XREFs of ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18001D750
 * Callers:
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001D70C (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1800DC5B4 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1802F65E8 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByVal@$07@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@33AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByVal@$07@@54@Z @ 0x18000DFC4 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U-$_tlgWrapperByVal@$07@@.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18003A4C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18011B518 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FED30 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FEF90 (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  bool v6; // r14
  ULONGLONG TickCount64; // r15
  signed __int64 v8; // rax
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 result; // rax
  int v15; // eax
  unsigned int v16; // esi
  const char *v17; // r9
  __int64 v18; // rax
  int v19; // eax
  int v20; // [rsp+20h] [rbp-D8h]
  _BYTE v21[4]; // [rsp+70h] [rbp-88h] BYREF
  int v22; // [rsp+74h] [rbp-84h] BYREF
  int v23; // [rsp+78h] [rbp-80h] BYREF
  int v24; // [rsp+7Ch] [rbp-7Ch] BYREF
  __int64 v25; // [rsp+80h] [rbp-78h] BYREF
  ULONGLONG v26; // [rsp+88h] [rbp-70h] BYREF
  _BYTE v27[24]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v28[80]; // [rsp+A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  int v30; // [rsp+100h] [rbp+8h] BYREF
  bool v31; // [rsp+110h] [rbp+18h] BYREF
  char v32; // [rsp+118h] [rbp+20h] BYREF

  if ( !*((_BYTE *)this + 1981) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBED,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL,
      v20);
    return 2147943462LL;
  }
  if ( !*((_BYTE *)this + 1532) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBEE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80071A2DLL,
      v20);
    return 2147949101LL;
  }
  v6 = 0;
  TickCount64 = 0LL;
  v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180456198, 0LL, 0LL);
  if ( !v8
    || !a2
    && ((SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager),
         *((_BYTE *)SystemStateManager + 377))
     || !*((_BYTE *)SystemStateManager + 368)) )
  {
    TickCount64 = GetTickCount64();
    v10 = *((unsigned int *)this + 381);
    v6 = (TickCount64 - *((_QWORD *)this + 193)) / 0x3E8 >= v10;
    goto LABEL_8;
  }
  v11 = qword_18044C2B0;
  if ( (unsigned int)dword_18044C298 > 4 )
  {
    if ( (qword_18044C2A8 & 0x100000) == 0 || (qword_18044C2B0 & 0x100000) != qword_18044C2B0 )
    {
LABEL_9:
      if ( (unsigned int)dword_18044C298 > 4 && (qword_18044C2A8 & 0x100000) != 0 && (v11 & 0x100000) == v11 )
      {
        v22 = *((_DWORD *)this + 381);
        v25 = *((_QWORD *)this + 193);
        v26 = TickCount64;
        LOBYTE(v30) = *((_BYTE *)this + 1532);
        v23 = *((_DWORD *)this + 380);
        v24 = *((_DWORD *)this + 385);
        v31 = v6;
        v32 = *((_BYTE *)this + 1560);
        v21[0] = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v11,
          (int)&unk_1803F8B9A,
          a3,
          a4,
          (__int64)v21,
          (__int64)&v32,
          (__int64)&v31,
          (__int64)&v24,
          (__int64)&v23,
          (__int64)&v30,
          (__int64)&v26,
          (__int64)&v25,
          (__int64)&v22);
        v11 = qword_18044C2B0;
      }
      goto LABEL_11;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      &dword_18044C298,
      &unk_1803F8B17);
LABEL_8:
    v11 = qword_18044C2B0;
    goto LABEL_9;
  }
LABEL_11:
  if ( (a2 || *((_BYTE *)this + 1560) || v6 || (v12 = *((_DWORD *)this + 380), *((_DWORD *)this + 385) > v12))
    && *((_BYTE *)this + 1532)
    && *((_DWORD *)this + 385) )
  {
    if ( *((_BYTE *)this + 1978) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x80070422LL,
        v20);
      return 2147943458LL;
    }
    else
    {
      try
      {
        v15 = Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory(this);
        v16 = v15;
        if ( v15 >= 0 )
        {
          if ( *((_BYTE *)this + 1978) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC1E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x80070422LL,
              v20);
            result = 2147943458LL;
          }
          else
          {
            v18 = Microsoft::Diagnostics::SqliteStatement::Bind<>(*((_QWORD *)this + 286), v27);
            Microsoft::Diagnostics::SqliteBoundStatement::Step(v18, v28);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(v28);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v27);
            *((_BYTE *)this + 1532) = 0;
            *((_DWORD *)this + 385) = 0;
            *((_QWORD *)this + 193) = TickCount64;
            *((_BYTE *)this + 1560) = 0;
            if ( *((_BYTE *)this + 1978) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC27,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)0x80070422LL,
                v20);
              result = 2147943458LL;
            }
            else
            {
              v19 = Microsoft::Diagnostics::EventTranscriptManager::TrimStore(this);
              if ( v19 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xC28,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v19,
                  v20);
              if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 0x100000LL) )
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                  &dword_18044C298,
                  &unk_1803F8C8B);
              result = 0LL;
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC1B,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v15,
            v20);
          result = v16;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0xC32,
                               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                               v17);
      }
    }
  }
  else
  {
    if ( (unsigned int)dword_18044C298 > 4 && (qword_18044C2A8 & 0x100000) != 0 && (v11 & 0x100000) == v11 )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_18044C298,
        &unk_1803F8B5F);
    return 1LL;
  }
  return result;
}
