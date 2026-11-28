/*
 * XREFs of ??R_lambda_0f5336a1f60ad18403a2e3e3d8d2e5cd_@@QEBA@XZ @ 0x180057984
 * Callers:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800577E0 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800017E4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

__int64 __fastcall _lambda_0f5336a1f60ad18403a2e3e3d8d2e5cd_::operator()(_QWORD **a1)
{
  _QWORD *v1; // r9
  __int64 v4; // rcx
  const wchar_t *v5; // r8
  const wchar_t *v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  if ( !**a1 )
    return sqlite3_free(0LL);
  if ( (unsigned int)dword_18044F228 > 2 )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_18044F228, 32LL) )
    {
      v6 = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v4,
        (int)&unk_1803F0FB7,
        (__int64)v5,
        (__int64)v1,
        &v6);
      v1 = *a1;
    }
  }
  return sqlite3_free(*v1);
}
