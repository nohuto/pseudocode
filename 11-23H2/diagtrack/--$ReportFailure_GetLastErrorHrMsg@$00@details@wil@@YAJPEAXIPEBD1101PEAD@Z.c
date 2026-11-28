/*
 * XREFs of ??$ReportFailure_GetLastErrorHrMsg@$00@details@wil@@YAJPEAXIPEBD1101PEAD@Z @ 0x1802EF468
 * Callers:
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1802FE6CC (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 * Callees:
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x1800A1C30 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x180133844 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 *     ??$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x1802EF52C (--$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorHrMsg<1>(
        wil::details *a1,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5,
        const char *a6,
        unsigned __int64 a7,
        char *a8)
{
  int v8; // edi
  int v9; // esi
  int v10; // ebp
  signed int LastErrorFail; // eax
  unsigned int v12; // ebx
  int v13; // r9d
  const char *v15; // [rsp+20h] [rbp-58h]
  int v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+50h] [rbp-28h]
  int v18; // [rsp+58h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp-18h] BYREF
  int v20; // [rsp+68h] [rbp-10h]

  v8 = a3;
  v9 = (int)a2;
  v10 = (int)a1;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, a3, a4, v15, a6);
  v12 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v12 = (unsigned __int16)LastErrorFail | 0x80070000;
  LODWORD(v17) = v12;
  HIDWORD(v17) = wil::details::HrToNtStatus((wil::details *)v12);
  LOBYTE(v18) = 0;
  v20 = v18;
  v19 = v17;
  wil::details::ReportFailure_Msg<1>(v10, v9, v8, v13, v16, (__int64)a6, (__int64)&v19, a7, a8);
  return v12;
}
