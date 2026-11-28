/*
 * XREFs of _lambda_78a8fbddc001d8c2e5d33b6dafc7595d_::operator() @ 0x1801CC0E4
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180118864 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     wil::details::lambda_call__lambda_78a8fbddc001d8c2e5d33b6dafc7595d___::_lambda_call__lambda_78a8fbddc001d8c2e5d33b6dafc7595d___ @ 0x1801CBFFC (wil--details--lambda_call__lambda_78a8fbddc001d8c2e5d33b6dafc7595d___--_lambda_call__lambda_78a8.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333@Z @ 0x1800054B8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEB.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void lambda_78a8fbddc001d8c2e5d33b6dafc7595d_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  unsigned __int8 *v2; // rax
  int v3; // ecx
  unsigned __int8 *v4; // rax
  int v5; // ecx
  unsigned __int8 *v6; // rax
  int v7; // ecx
  unsigned __int8 *v8; // rax
  __int64 v9; // rcx
  int v10; // [rsp+50h] [rbp-18h] BYREF
  _DWORD v11[5]; // [rsp+54h] [rbp-14h] BYREF
  int v12; // [rsp+78h] [rbp+10h] BYREF
  int v13; // [rsp+80h] [rbp+18h] BYREF
  int v14; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_18044C298 > 3 && tlgKeywordOn((__int64)&dword_18044C298, 0x4000LL) )
  {
    v2 = *(unsigned __int8 **)(v0 + 24);
    v12 = **(_DWORD **)(v0 + 32);
    v3 = *v2;
    v4 = *(unsigned __int8 **)(v0 + 16);
    v13 = v3;
    v5 = *v4;
    v6 = *(unsigned __int8 **)(v0 + 8);
    v14 = v5;
    v7 = *v6;
    v8 = *(unsigned __int8 **)v0;
    v10 = v7;
    v9 = *v8;
    v11[0] = *v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      (int)&unk_1803E58CD,
      v0,
      v1,
      (__int64)v11,
      (__int64)&v10,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v12);
  }
}
