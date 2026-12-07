/*
 * XREFs of ??$ReportFailure_GetLastErrorMsg@$02@details@wil@@YAKPEAXIPEBD1101PEAD@Z
 * Callers:
 *     ?FailFast_GetLastErrorMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 * Callees:
 *     ??$ReportFailure_Msg@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z
 *     ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z
 */

void __fastcall __noreturn wil::details::ReportFailure_GetLastErrorMsg<3>(
        wil::details *a1,
        void *a2,
        __int64 a3,
        const char *a4,
        __int64 a5,
        const char *a6,
        char *a7,
        char *a8)
{
  unsigned int v9; // edi
  signed int LastErrorFail; // eax
  __int64 v12; // rax
  __int64 v13; // xmm0_8
  __int64 v14; // r9
  const char *v15; // [rsp+20h] [rbp-58h]
  int v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  unsigned int v19[6]; // [rsp+60h] [rbp-18h] BYREF

  v9 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, a3, a4, v15, a6);
  if ( LastErrorFail > 0 )
  {
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  }
  v12 = wil::details::ResultStatus::FromResult(v19, LastErrorFail);
  v13 = *(_QWORD *)v12;
  v18 = *(_DWORD *)(v12 + 8);
  v17 = v13;
  wil::details::ReportFailure_Msg<3>(
    (__int64)a1,
    (unsigned __int16 *)v9,
    a3,
    v14,
    v16,
    (__int64)a6,
    (__int64)&v17,
    (unsigned __int64)a7,
    a8);
}
