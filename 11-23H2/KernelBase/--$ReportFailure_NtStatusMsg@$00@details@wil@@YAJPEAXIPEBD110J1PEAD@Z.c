/*
 * XREFs of ??$ReportFailure_NtStatusMsg@$00@details@wil@@YAJPEAXIPEBD110J1PEAD@Z @ 0x18014AEC4
 * Callers:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 * Callees:
 *     ??$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x180015E14 (--$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800734D0 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_NtStatusMsg<1>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7,
        unsigned __int64 a8,
        char *a9)
{
  __int64 v12; // r9
  int v14; // [rsp+20h] [rbp-58h]
  int v15; // [rsp+58h] [rbp-20h]
  __int64 v16; // [rsp+60h] [rbp-18h] BYREF
  int v17; // [rsp+68h] [rbp-10h]

  LOBYTE(v15) = 1;
  v17 = v15;
  v16 = __PAIR64__((unsigned int)a7, wil::details::NtStatusToHr((wil::details *)(unsigned int)a7));
  wil::details::ReportFailure_Msg<1>(a1, (unsigned __int16 *)a2, a3, v12, v14, a6, (__int64)&v16, a8, a9);
  return (unsigned int)v16;
}
