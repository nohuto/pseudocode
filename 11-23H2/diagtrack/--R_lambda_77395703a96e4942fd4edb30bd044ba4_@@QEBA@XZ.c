/*
 * XREFs of ??R_lambda_77395703a96e4942fd4edb30bd044ba4_@@QEBA@XZ @ 0x18031DD68
 * Callers:
 *     ??1?$lambda_call@V_lambda_77395703a96e4942fd4edb30bd044ba4_@@@details@wil@@QEAA@XZ @ 0x18031DC0C (--1-$lambda_call@V_lambda_77395703a96e4942fd4edb30bd044ba4_@@@details@wil@@QEAA@XZ.c)
 *     ?SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18031EF48 (-SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@443@Z @ 0x180002694 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void _lambda_77395703a96e4942fd4edb30bd044ba4_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  __int64 v2; // rcx
  __int16 v3; // ax
  __int64 v4; // rcx
  __int16 v5; // ax
  __int64 v6; // rcx
  __int16 v7; // ax
  __int64 v8; // [rsp+50h] [rbp-30h] BYREF
  __int16 v9; // [rsp+58h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp-20h] BYREF
  __int16 v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+70h] [rbp-10h] BYREF
  __int16 v13; // [rsp+78h] [rbp-8h]
  int v14; // [rsp+98h] [rbp+18h] BYREF
  int v15; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v16; // [rsp+A8h] [rbp+28h] BYREF

  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 0x20000LL) )
  {
    v14 = **(_DWORD **)(v0 + 32);
    v2 = *(_QWORD *)(v0 + 24);
    v8 = *(_QWORD *)v2;
    v3 = *(_WORD *)(v2 + 8);
    v4 = *(_QWORD *)(v0 + 16);
    v9 = 2 * v3;
    v10 = *(_QWORD *)v4;
    v5 = *(_WORD *)(v4 + 8);
    v6 = *(_QWORD *)(v0 + 8);
    v11 = 2 * v5;
    v12 = *(_QWORD *)v6;
    v7 = *(_WORD *)(v6 + 8);
    v15 = 2;
    v13 = 2 * v7;
    v16 = **(_DWORD **)v0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v16,
      (int)&unk_1803E1519,
      v0,
      v1,
      (__int64)&v16,
      (__int64)&v15,
      &v12,
      &v10,
      &v8,
      (__int64)&v14);
  }
}
