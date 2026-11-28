/*
 * XREFs of ?IsTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A8228
 * Callers:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A8110 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A819C (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsTransactionStarted@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180104A10 (-IsTransactionStarted@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800912A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

char __fastcall Microsoft::Diagnostics::SqlConnection::IsTransactionStarted(
        Microsoft::Diagnostics::SqlConnection *this)
{
  char v2; // bl
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  const WCHAR *v7; // rax
  const WCHAR *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( !(unsigned int)sqlite3_get_autocommit(*(_QWORD *)this) )
    return 1;
  if ( *((_BYTE *)this + 32) )
  {
    if ( (unsigned int)dword_18044C298 > 2 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 32LL) )
    {
      v7 = (const WCHAR *)((char *)this + 40);
      if ( *((_QWORD *)this + 8) >= 8uLL )
        v7 = *(const WCHAR **)v7;
      v8 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        v4,
        byte_1803EDF3E,
        v5,
        v6,
        &v8);
    }
    *((_BYTE *)this + 32) = 0;
  }
  return v2;
}
