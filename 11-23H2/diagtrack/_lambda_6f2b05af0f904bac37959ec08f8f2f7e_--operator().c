/*
 * XREFs of _lambda_6f2b05af0f904bac37959ec08f8f2f7e_::operator() @ 0x1801E33B4
 * Callers:
 *     wil::details::lambda_call__lambda_6f2b05af0f904bac37959ec08f8f2f7e___::_lambda_call__lambda_6f2b05af0f904bac37959ec08f8f2f7e___ @ 0x1801E30E8 (wil--details--lambda_call__lambda_6f2b05af0f904bac37959ec08f8f2f7e___--_lambda_call__lambda_6f2b.c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E4494 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@443@Z @ 0x180005AA0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@_W@@U2@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

char __fastcall lambda_6f2b05af0f904bac37959ec08f8f2f7e_::operator()(_QWORD *a1)
{
  _BYTE *v1; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  const WCHAR *v4; // rcx
  const WCHAR *v5; // rax
  const WCHAR *v6; // rax
  const WCHAR *v7; // rax
  _QWORD v9[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF
  const WCHAR *v11; // [rsp+78h] [rbp+10h] BYREF
  const WCHAR *v12; // [rsp+80h] [rbp+18h] BYREF
  const WCHAR *v13; // [rsp+88h] [rbp+20h] BYREF

  v1 = (_BYTE *)*a1;
  if ( *(_BYTE *)*a1 )
  {
    if ( (unsigned int)dword_18044C298 > 4 )
    {
      LOBYTE(v1) = tlgKeywordOn((__int64)&dword_18044C298, 33554944LL);
      if ( (_BYTE)v1 )
      {
        v4 = *(const WCHAR **)(v2 + 8);
        v10 = *((_QWORD *)v4 + 109);
        v5 = v4 + 496;
        if ( *((_QWORD *)v4 + 127) >= 8uLL )
          v5 = *(const WCHAR **)v5;
        v11 = v5;
        v6 = v4 + 480;
        if ( *((_QWORD *)v4 + 123) >= 8uLL )
          v6 = *(const WCHAR **)v6;
        v12 = v6;
        v7 = v4 + 448;
        if ( *((_QWORD *)v4 + 115) >= 8uLL )
          v7 = *(const WCHAR **)v7;
        v13 = v7;
        v9[0] = *((_QWORD *)v4 + 111);
        LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
                       (__int64)v4,
                       (int)&unk_1803E6738,
                       v2,
                       v3,
                       (__int64)v9,
                       &v13,
                       &v12,
                       &v11,
                       (__int64)&v10);
      }
    }
  }
  return (char)v1;
}
