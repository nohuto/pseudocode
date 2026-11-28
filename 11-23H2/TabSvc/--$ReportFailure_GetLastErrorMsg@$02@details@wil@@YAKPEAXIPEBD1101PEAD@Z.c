/*
 * XREFs of ??$ReportFailure_GetLastErrorMsg@$02@details@wil@@YAKPEAXIPEBD1101PEAD@Z @ 0x180010D4C
 * Callers:
 *     ?FailFast_GetLastErrorMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x180010EC4 (-FailFast_GetLastErrorMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 * Callees:
 *     ??$ReportFailure_Msg@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x180010E54 (--$ReportFailure_Msg@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z.c)
 *     ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z @ 0x180019654 (-FromResult@ResultStatus@details@wil@@SA-AU123@J@Z.c)
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x180019CE4 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

void __fastcall __noreturn wil::details::ReportFailure_GetLastErrorMsg<3>(
        wil::details *a1,
        void *a2,
        unsigned int a3,
        const char *a4,
        __int64 a5,
        const char *a6,
        char *a7,
        char *a8)
{
  int v9; // edi
  int v10; // esi
  signed int LastErrorFail; // eax
  __int64 v12; // rax
  __int64 v13; // xmm0_8
  int v14; // r9d
  const char *v15; // [rsp+20h] [rbp-58h]
  int v16; // [rsp+20h] [rbp-58h]
  void *v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+58h] [rbp-20h]
  _BYTE v20[24]; // [rsp+60h] [rbp-18h] BYREF

  v9 = (int)a2;
  v10 = (int)a1;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, a3, a4, v15, a6, v17);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v12 = wil::details::ResultStatus::FromResult(v20, (unsigned int)LastErrorFail);
  v13 = *(_QWORD *)v12;
  v19 = *(_DWORD *)(v12 + 8);
  v18 = v13;
  wil::details::ReportFailure_Msg<3>(v10, v9, a3, v14, v16, (__int64)a6, (__int64)&v18, (unsigned __int64)a7, a8);
}
