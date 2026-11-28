/*
 * XREFs of ??R_lambda_6e3867d5816ca804c435714318dc004a_@@QEBA@XZ @ 0x1801CC01C
 * Callers:
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801CC408 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x180005564 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void _lambda_6e3867d5816ca804c435714318dc004a_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  unsigned __int8 *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // [rsp+50h] [rbp-18h] BYREF
  __int64 v6; // [rsp+58h] [rbp-10h] BYREF
  int v7; // [rsp+78h] [rbp+10h] BYREF
  int v8; // [rsp+80h] [rbp+18h] BYREF
  int v9; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000000LL) )
  {
    v2 = *(unsigned __int8 **)(v0 + 8);
    v7 = **(unsigned __int8 **)(v0 + 16);
    v3 = *v2;
    v4 = *(_QWORD *)v0;
    v8 = v3;
    v9 = *(unsigned __int8 *)(v4 + 865);
    v5 = *(unsigned __int8 *)(*(_QWORD *)v0 + 864LL);
    v6 = *(_QWORD *)(*(_QWORD *)v0 + 888LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v3,
      (int)&unk_1803E583D,
      v0,
      v1,
      (__int64)&v6,
      (__int64)&v5,
      (__int64)&v9,
      (__int64)&v8,
      (__int64)&v7);
  }
}
