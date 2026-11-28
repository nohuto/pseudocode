/*
 * XREFs of ?ValidateOpenSqlConnection@SqlConnection@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180231498
 * Callers:
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x180134BA4 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180004AE4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180032B40 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqlConnection::ValidateOpenSqlConnection(
        Microsoft::Diagnostics::SqlConnection *this,
        int a2)
{
  void *v2; // rdi
  void *v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // esi
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // [rsp+20h] [rbp-20h]
  __int128 v14; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char *v16; // [rsp+68h] [rbp+28h] BYREF
  int v17; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v18; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 < 0 )
  {
    v2 = &qword_1804027B8;
    v4 = &qword_1804027B8;
    if ( (unsigned __int64)qword_1804027D0 >= 8 )
      v4 = (void *)qword_1804027B8;
    v5 = *(_QWORD *)this;
    *(_QWORD *)&v14 = v4;
    *((_QWORD *)&v14 + 1) = qword_1804027C8;
    v6 = sqlite3_extended_errcode(v5);
    v7 = Microsoft::Diagnostics::VerifySqlCall(v6, &v14);
    v8 = *(_QWORD *)this;
    v9 = v7;
    if ( *(_QWORD *)this )
    {
      LODWORD(v16) = 0;
      *((_QWORD *)&v14 + 1) = qword_1804027C8;
      if ( (unsigned __int64)qword_1804027D0 >= 8 )
        v2 = (void *)qword_1804027B8;
      *(_QWORD *)&v14 = v2;
      v10 = sqlite3_file_control(v8, 0LL, 4LL, &v16);
      if ( (int)Microsoft::Diagnostics::VerifySqlCall(v10, &v14) >= 0 )
      {
        if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 32LL) )
        {
          v17 = (int)v16;
          v18 = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1803FB270,
            byte_1803A6657,
            v11,
            v12,
            (__int64)&v18,
            (__int64)&v17);
        }
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2FF,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
          (const char *)(unsigned int)v16,
          v13);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x303,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)v9,
      v13);
  }
}
