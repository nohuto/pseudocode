/*
 * XREFs of ??$ReportFailure_NtStatus@$00@details@wil@@YAJPEAXIPEBD110J@Z
 * Callers:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 */

__int64 __fastcall wil::details::ReportFailure_NtStatus<1>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7)
{
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // r9
  int v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+58h] [rbp-20h]
  unsigned __int64 v14; // [rsp+60h] [rbp-18h] BYREF
  int v15; // [rsp+68h] [rbp-10h]

  v8 = wil::details::NtStatusToHr((wil::details *)(unsigned int)a7);
  v9 = v8;
  LOBYTE(v13) = 1;
  v15 = v13;
  v14 = __PAIR64__((unsigned int)a7, v8);
  wil::details::ReportFailure_Base<1,0>(
    a1,
    967,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
    v10,
    v12,
    a6,
    (int *)&v14,
    0LL);
  return v9;
}
