/*
 * XREFs of ??R_lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_@@QEBA@XZ @ 0x180182F1C
 * Callers:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180020740 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$lambda_call@V_lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_@@@details@wil@@QEAA@XZ @ 0x180163640 (--1-$lambda_call@V_lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@4AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180002AE4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgW.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

void _lambda_59a3c2392e0a26f8ca9c0b853db9b6d9_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // [rsp+50h] [rbp-30h] BYREF
  __int64 v6; // [rsp+58h] [rbp-28h] BYREF
  __int16 v7; // [rsp+60h] [rbp-20h]
  __int64 v8; // [rsp+68h] [rbp-18h] BYREF
  __int16 v9; // [rsp+70h] [rbp-10h]
  int v10; // [rsp+98h] [rbp+18h] BYREF
  int v11; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v12; // [rsp+A8h] [rbp+28h] BYREF

  if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 0x20000LL) )
  {
    v2 = *(__int64 **)(v0 + 24);
    v10 = **(_DWORD **)(v0 + 32);
    v5 = *v2;
    v3 = *(_QWORD *)(v0 + 16);
    v6 = *(_QWORD *)v3;
    LOWORD(v2) = *(_WORD *)(v3 + 8);
    v4 = *(_QWORD *)(v0 + 8);
    v7 = 2 * (_WORD)v2;
    v8 = *(_QWORD *)v4;
    LOWORD(v2) = *(_WORD *)(v4 + 8);
    v11 = 4;
    v9 = 2 * (_WORD)v2;
    v12 = **(_DWORD **)v0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v12,
      (int)&unk_1803E3A6A,
      v0,
      v1,
      (__int64)&v12,
      (__int64)&v11,
      &v8,
      &v6,
      (__int64)&v5,
      (__int64)&v10);
  }
}
