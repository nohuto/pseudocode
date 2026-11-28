/*
 * XREFs of ??R_lambda_3fa50e4e5c3f6247958229868b67fa2b_@@QEBA@XZ @ 0x1800204C8
 * Callers:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ??1?$lambda_call@V_lambda_3fa50e4e5c3f6247958229868b67fa2b_@@@details@wil@@QEAA@XZ @ 0x1800204A8 (--1-$lambda_call@V_lambda_3fa50e4e5c3f6247958229868b67fa2b_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@433@Z @ 0x1800025AC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 */

__int64 __fastcall _lambda_3fa50e4e5c3f6247958229868b67fa2b_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  int *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h] BYREF
  __int16 v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF
  __int16 v13; // [rsp+70h] [rbp-10h]
  int v14; // [rsp+98h] [rbp+18h] BYREF
  int v15; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v16; // [rsp+A8h] [rbp+28h] BYREF

  if ( (unsigned int)dword_18044C298 > 5 && (qword_18044C2A8 & 0x20000) != 0 )
  {
    result = qword_18044C2B0 & 0x20000;
    if ( (qword_18044C2B0 & 0x20000) == qword_18044C2B0 )
    {
      v6 = *(int **)(a1 + 24);
      v14 = **(_DWORD **)(a1 + 32);
      v15 = *v6;
      v7 = *(_QWORD *)(a1 + 16);
      v10 = *(_QWORD *)v7;
      LOWORD(v6) = *(_WORD *)(v7 + 8);
      v8 = *(_QWORD *)(a1 + 8);
      v11 = 2 * (_WORD)v6;
      v12 = *(_QWORD *)v8;
      LOWORD(v6) = *(_WORD *)(v8 + 8);
      v9 = 4;
      v13 = 2 * (_WORD)v6;
      v16 = **(_DWORD **)a1;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
               v16,
               (int)&unk_1803DFD7B,
               a1,
               a4,
               (__int64)&v9,
               (__int64)&v16,
               &v12,
               &v10,
               (__int64)&v15,
               (__int64)&v14);
    }
  }
  return result;
}
