/*
 * XREFs of ??$ReportFailure_CaughtExceptionCommonNoReturnBase@$02@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z
 * Callers:
 *     ??$ReportFailure_CaughtExceptionCommon@$02@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z
 * Callees:
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall __noreturn wil::details::ReportFailure_CaughtExceptionCommonNoReturnBase<3>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        _WORD *a8,
        int a9,
        char a10)
{
  __int64 v10; // rcx
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // xmm0_8
  __int64 v17; // r9
  int v18; // [rsp+20h] [rbp-50h]
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h] BYREF
  int v22; // [rsp+68h] [rbp-8h]

  a10 = 0;
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( a8[v10] );
  if ( g_pfnResultFromCaughtExceptionInternal )
  {
    v14 = g_pfnResultFromCaughtExceptionInternal(&v21, &a8[v10], 2048 - v10, &a10);
    v16 = *(_QWORD *)v14;
    LODWORD(v14) = *(_DWORD *)(v14 + 8);
    v19 = v16;
    v20 = v14;
    if ( (int)v16 < 0 )
    {
      wil::details::ReportFailure_Base<3,0>(a2, a3, a4, v15, v18, a7, (__int64)&v19, a8);
    }
  }
  LODWORD(v21) = -2147024322;
  HIDWORD(v21) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
  LOBYTE(v22) = 0;
  v20 = v22;
  v19 = v21;
  wil::details::ReportFailure_Base<3,0>(a2, a3, a4, v17, v18, a7, (__int64)&v19, a8);
}
