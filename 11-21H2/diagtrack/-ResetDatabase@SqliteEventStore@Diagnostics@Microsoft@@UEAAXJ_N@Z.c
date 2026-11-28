/*
 * XREFs of ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180133900
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$10 @ 0x18032CC63 (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--catch$10.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801341C0 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18013452C (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x1801BFE8C (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020F0D8 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18022EDCC (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?IncreaseResetEventStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802AAF60 (-IncreaseResetEventStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ??R?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@Microsoft@@@Z @ 0x1802C4B2C (--R-$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(
        Microsoft::Diagnostics::SqliteEventStore *this,
        int a2,
        char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  char *v10; // rsi
  __int64 v11; // rcx
  char *v12; // rax
  __int16 *appended; // rax
  __int64 v14; // r8
  const char *v15; // r9
  _QWORD *v16; // rax
  int v17; // eax
  unsigned int v18; // r15d
  __int64 v19; // rax
  char *v20; // rsi
  __int64 v21; // rcx
  char *v22; // rax
  int v23; // eax
  __int64 v24; // rax
  int v25; // eax
  const char *v26; // r9
  int v27[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v28; // [rsp+30h] [rbp-98h] BYREF
  char *v29; // [rsp+40h] [rbp-88h]
  _QWORD Src[4]; // [rsp+48h] [rbp-80h] BYREF
  int v31; // [rsp+68h] [rbp-60h]
  __int64 v32; // [rsp+70h] [rbp-58h]
  void *v33[2]; // [rsp+78h] [rbp-50h] BYREF
  __m128i si128; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v29 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 32LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803AF7C6);
  v7 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v7 )
    std::default_delete<Microsoft::Diagnostics::SqliteTable>::operator()();
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((char *)this + 96, 0LL);
  *(_QWORD *)&v28 = 0LL;
  try
  {
    std::wstring::wstring(Src, &LocaleName);
    v31 = 0x200000;
    v32 = 0LL;
    if ( *((_QWORD *)this + 16) )
    {
      if ( a2 != -2017123582 )
      {
        v10 = (char *)this + 112;
        v11 = *((_QWORD *)this + 16);
        v12 = (char *)this + 112;
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v12 = *(char **)v10;
        *(_QWORD *)v27 = v12;
        *(_QWORD *)&v27[2] = v11;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, (__m128i *)v27, v8, v9);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\EventStore.db", v14, v15);
        v16 = Src;
        if ( Src[3] >= 8uLL )
          v16 = (_QWORD *)Src[0];
        *(_QWORD *)v27 = v16;
        *(_QWORD *)&v27[2] = Src[2];
        v17 = Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(v27, &v28);
        v18 = v28;
        if ( v17 < 0 )
          v18 = 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v33[0]) = 0;
        v19 = *((_QWORD *)this + 16);
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v10 = *(char **)v10;
        *(_QWORD *)v27 = v10;
        *(_QWORD *)&v27[2] = v19;
        std::wstring::assign<std::wstring_view,0>(v33, (__m128i *)v27);
        memset(v27, 0, sizeof(v27));
        Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(v33);
        if ( !a3 )
          Microsoft::Diagnostics::HeartBeat::IncreaseResetEventStoreCounter(
            *((Microsoft::Diagnostics::HeartBeat **)this + 11),
            v18);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
      }
      if ( !a3 )
      {
        v20 = (char *)this + 112;
        v21 = *((_QWORD *)this + 16);
        v22 = (char *)this + 112;
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v22 = *(char **)v20;
        *(_QWORD *)v27 = v22;
        *(_QWORD *)&v27[2] = v21;
        v28 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
        v23 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v27, &v28);
        if ( v23 < 0 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xF7,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v23,
            v27[0]);
        v24 = *((_QWORD *)this + 16);
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v20 = *(char **)v20;
        *(_QWORD *)v27 = v20;
        *(_QWORD *)&v27[2] = v24;
        v28 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_versionHashFilePattern;
        v25 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v27, &v28);
        if ( v25 < 0 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xF8,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v25,
            v27[0]);
      }
    }
    Microsoft::Diagnostics::SqliteEventStore::Initialize(this, 1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0xFF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
      v26);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  _Mtx_unlock(v6);
}
