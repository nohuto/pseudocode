/*
 * XREFs of ??R_lambda_41f71955cab92841c0dd26f22fd70437_@@QEBA@XZ @ 0x18019A9EC
 * Callers:
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800EEDA8 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ??1?$lambda_call@V_lambda_41f71955cab92841c0dd26f22fd70437_@@@details@wil@@QEAA@XZ @ 0x180199698 (--1-$lambda_call@V_lambda_41f71955cab92841c0dd26f22fd70437_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@33@Z @ 0x180003EA4 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void _lambda_41f71955cab92841c0dd26f22fd70437_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  unsigned __int8 *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+40h] [rbp-18h] BYREF
  __int16 v5; // [rsp+48h] [rbp-10h]
  int v6; // [rsp+68h] [rbp+10h] BYREF
  int v7; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v8; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 0x20000LL) )
  {
    v2 = *(unsigned __int8 **)(v0 + 16);
    v6 = **(_DWORD **)(v0 + 24);
    v7 = *v2;
    v3 = *(_QWORD *)(v0 + 8);
    v4 = *(_QWORD *)v3;
    v5 = 2 * *(_WORD *)(v3 + 8);
    v8 = **(_DWORD **)v0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      (int)&unk_1803E2F73,
      v0,
      v1,
      (__int64)&v8,
      &v4,
      (__int64)&v7,
      (__int64)&v6);
  }
}
