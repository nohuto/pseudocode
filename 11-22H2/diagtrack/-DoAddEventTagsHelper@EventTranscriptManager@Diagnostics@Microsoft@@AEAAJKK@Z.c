/*
 * XREFs of ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x1800DC460
 * Callers:
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1800DC0E4 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x1800035F0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BindImpl@AEAKAEAK@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK0@Z @ 0x1800DC5FC (--$BindImpl@AEAKAEAK@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK0@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        int a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rdi
  int v5; // ebx
  _DWORD *v6; // rax
  __int64 (__fastcall ***v7)(); // rcx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 result; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  std::_Ref_count_base *v13[2]; // [rsp+30h] [rbp-58h] BYREF
  int v14; // [rsp+40h] [rbp-48h]
  _QWORD v15[3]; // [rsp+48h] [rbp-40h] BYREF
  char v16; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  std::_Ref_count_base **v18; // [rsp+90h] [rbp+8h] BYREF
  int v19; // [rsp+98h] [rbp+10h] BYREF
  int v20; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+20h] BYREF

  v20 = a3;
  v19 = a2;
  try
  {
    try
    {
      if ( *((_BYTE *)this + 1981) )
      {
        v3 = (__int64 *)*((_QWORD *)this + 289);
        Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned long &,unsigned long &>(v3, a2, &v19, &v20);
        v4 = *v3;
        v5 = *((_DWORD *)v3 + 10);
        v18 = v13;
        *(_OWORD *)v13 = 0LL;
        if ( v4 )
        {
          v21 = v4;
          v6 = operator new(0x18uLL);
          v6[2] = 1;
          v6[3] = 1;
          *(_QWORD *)v6 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
          *((_QWORD *)v6 + 2) = v4;
          v13[0] = (std::_Ref_count_base *)(v6 + 4);
          v7 = (__int64 (__fastcall ***)())v13[1];
          v13[1] = (std::_Ref_count_base *)v6;
          if ( v7 )
            std::_Ref_count_base::_Decref(v7);
        }
        v14 = v5;
        Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64 **)v13, (__int64)v15);
        if ( v16 )
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v15);
        if ( v13[1] )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v13[1]);
        if ( (unsigned int)dword_18044F228 > 5
          && (qword_18044F238 & 0x100000) != 0
          && (qword_18044F240 & 0x100000) == qword_18044F240 )
        {
          LODWORD(v18) = v20;
          LODWORD(v21) = v19;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (int)&dword_18044F228,
            (int)&unk_1803FC031,
            v8,
            (__int64)v9,
            (__int64)&v21,
            (__int64)&v18);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x826,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x80070426LL);
        result = 2147943462LL;
      }
    }
    catch ( ... )
    {
      if ( (unsigned int)dword_18044F228 > 2 && tlgKeywordOn((__int64)&dword_18044F228, 0x100000LL) )
      {
        LODWORD(v18) = v20;
        LODWORD(v21) = v19;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (int)&dword_18044F228,
          (int)&unk_1803FC0EC,
          v11,
          v12,
          (__int64)&v21,
          (__int64)&v18);
      }
      LODWORD(v18) = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x835,
                       (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                       (const char *)0x10DA);
      result = (unsigned int)v18;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x83F,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v9);
  }
  return result;
}
