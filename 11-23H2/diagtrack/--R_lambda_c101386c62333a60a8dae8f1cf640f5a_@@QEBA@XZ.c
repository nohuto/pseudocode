/*
 * XREFs of ??R_lambda_c101386c62333a60a8dae8f1cf640f5a_@@QEBA@XZ @ 0x1801BBEBC
 * Callers:
 *     ??1?$lambda_call@V_lambda_c101386c62333a60a8dae8f1cf640f5a_@@@details@wil@@QEAA@XZ @ 0x1801BAD4C (--1-$lambda_call@V_lambda_c101386c62333a60a8dae8f1cf640f5a_@@@details@wil@@QEAA@XZ.c)
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1801C705C (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@433@Z @ 0x1800025AC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void _lambda_c101386c62333a60a8dae8f1cf640f5a_::operator()()
{
  unsigned int **v0; // r8
  __int64 v1; // r9
  unsigned int *v2; // rax
  unsigned int *v3; // rcx
  unsigned int *v4; // rcx
  int v5; // [rsp+50h] [rbp-30h] BYREF
  __int64 v6; // [rsp+58h] [rbp-28h] BYREF
  __int16 v7; // [rsp+60h] [rbp-20h]
  __int64 v8; // [rsp+68h] [rbp-18h] BYREF
  __int16 v9; // [rsp+70h] [rbp-10h]
  int v10; // [rsp+98h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+A0h] [rbp+20h] BYREF
  int v12; // [rsp+A8h] [rbp+28h] BYREF

  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 0x20000LL) )
  {
    v2 = v0[3];
    v10 = *v0[4];
    v11 = *v2;
    v3 = v0[2];
    v6 = *(_QWORD *)v3;
    LOWORD(v2) = *((_WORD *)v3 + 4);
    v4 = v0[1];
    v7 = 2 * (_WORD)v2;
    v8 = *(_QWORD *)v4;
    LOWORD(v2) = *((_WORD *)v4 + 4);
    v12 = 7;
    v9 = 2 * (_WORD)v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      **v0,
      (int)&unk_1803E48C5,
      (__int64)v0,
      v1,
      (__int64)&v5,
      (__int64)&v12,
      &v8,
      &v6,
      (__int64)&v11,
      (__int64)&v10);
  }
}
