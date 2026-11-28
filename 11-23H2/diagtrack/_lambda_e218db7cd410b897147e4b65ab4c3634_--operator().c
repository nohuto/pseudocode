/*
 * XREFs of _lambda_e218db7cd410b897147e4b65ab4c3634_::operator() @ 0x1803048EC
 * Callers:
 *     wil::details::lambda_call__lambda_e218db7cd410b897147e4b65ab4c3634___::_lambda_call__lambda_e218db7cd410b897147e4b65ab4c3634___ @ 0x180304888 (wil--details--lambda_call__lambda_e218db7cd410b897147e4b65ab4c3634___--_lambda_call__lambda_e218.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x180304A30 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x18000E31C (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void lambda_e218db7cd410b897147e4b65ab4c3634_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  const WCHAR *v3; // rax
  __int64 v4; // rax
  char v5; // [rsp+58h] [rbp+10h] BYREF
  const WCHAR *v6; // [rsp+60h] [rbp+18h] BYREF
  const WCHAR *v7; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000000LL) )
  {
    v3 = *(const WCHAR **)(v1 + 16);
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    v6 = v3;
    LOBYTE(v0) = **(_BYTE **)(v1 + 8);
    v4 = *(_QWORD *)v1 + 128LL;
    v5 = v0;
    if ( *(_QWORD *)(v4 + 24) >= 8uLL )
      v4 = *(_QWORD *)v4;
    v7 = (const WCHAR *)v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>>(
      v0,
      (int)&unk_1803F9DAB,
      v1,
      v2,
      &v7,
      (__int64)&v5,
      &v6);
  }
}
