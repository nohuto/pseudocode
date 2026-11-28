/*
 * XREFs of ?LogAsimovReportEntry@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUAsimovReportEntry@23@@Z @ 0x1802EAFD4
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802EB22C (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U1@U2@U1@U2@U2@U2@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@34344455@Z @ 0x18000D78C (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$07@@U1@U2@U1@U2@U2@U2.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportEntry(
        const struct Microsoft::Diagnostics::AsimovReportEntry *a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  const wchar_t *v4; // rax
  const wchar_t *v5; // rax
  bool v6; // cf
  int v7; // [rsp+80h] [rbp+17h] BYREF
  int v8; // [rsp+84h] [rbp+1Bh] BYREF
  int v9; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v10; // [rsp+90h] [rbp+27h] BYREF
  __int64 v11; // [rsp+98h] [rbp+2Fh] BYREF
  const wchar_t *v12; // [rsp+A0h] [rbp+37h] BYREF
  const wchar_t *v13; // [rsp+A8h] [rbp+3Fh] BYREF
  __int64 v14; // [rsp+B0h] [rbp+47h] BYREF
  const wchar_t *v15; // [rsp+B8h] [rbp+4Fh] BYREF
  int v16; // [rsp+D8h] [rbp+6Fh] BYREF
  int v17; // [rsp+E0h] [rbp+77h] BYREF
  int v18; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x400000000LL) )
  {
    v10 = *(_QWORD *)(v2 + 152);
    v11 = *(_QWORD *)(v2 + 144);
    v16 = *(_DWORD *)(v2 + 136);
    v17 = *(_DWORD *)(v2 + 132);
    v18 = *(_DWORD *)(v2 + 128);
    v4 = (const wchar_t *)(v2 + 96);
    if ( *(_QWORD *)(v2 + 120) >= 0x10uLL )
      v4 = *(const wchar_t **)v4;
    v12 = v4;
    v7 = *(_DWORD *)(v2 + 88);
    v5 = (const wchar_t *)(v2 + 56);
    if ( *(_QWORD *)(v2 + 80) >= 0x10uLL )
      v5 = *(const wchar_t **)v5;
    v6 = *(_QWORD *)(v2 + 24) < 0x10uLL;
    v13 = v5;
    v14 = *(_QWORD *)(v2 + 48);
    v8 = *(_DWORD *)(v2 + 40);
    v9 = *(_DWORD *)(v2 + 32);
    if ( !v6 )
      v2 = *(_QWORD *)v2;
    v15 = (const wchar_t *)v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v1,
      (int)&unk_1803F80A5,
      v2,
      v3,
      &v15,
      (__int64)&v9,
      (__int64)&v8,
      (__int64)&v14,
      &v13,
      (__int64)&v7,
      &v12,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v11,
      (__int64)&v10);
  }
}
