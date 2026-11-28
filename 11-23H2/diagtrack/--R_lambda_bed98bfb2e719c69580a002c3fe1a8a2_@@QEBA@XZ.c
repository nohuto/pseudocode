/*
 * XREFs of ??R_lambda_bed98bfb2e719c69580a002c3fe1a8a2_@@QEBA@XZ @ 0x1803039F0
 * Callers:
 *     ?SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18030439C (-SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800017E4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

__int64 __fastcall _lambda_bed98bfb2e719c69580a002c3fe1a8a2_::operator()(__int64 **a1)
{
  __int64 *v1; // r9
  __int64 v3; // r8
  __int64 v4; // rcx
  const wchar_t *v5; // r8
  const wchar_t *v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v3 = **a1;
  if ( v3 )
  {
    if ( (unsigned int)dword_18044C298 > 2 && tlgKeywordOn((__int64)&dword_18044C298, 32LL) )
    {
      v7 = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v4,
        (int)&unk_1803F9BA3,
        (__int64)v5,
        (__int64)v1,
        &v7);
      v1 = *a1;
    }
    v3 = *v1;
  }
  return sqlite3_free(v3);
}
