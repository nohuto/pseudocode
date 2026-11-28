/*
 * XREFs of ??$ReportFailure_CaughtExceptionCommon@$00@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z @ 0x18024C900
 * Callers:
 *     ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x18024C880 (--$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x1800D20B4 (--$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x1800DD0F4 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18024C848 (--$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 */

__int64 __fastcall wil::details::ReportFailure_CaughtExceptionCommon<1>(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // rcx
  __int64 (__fastcall *v13)(__int64 *, __int64, __int64, _BYTE *); // rax
  __int64 v14; // rax
  int v15; // r9d
  int v17; // r9d
  int v18; // [rsp+20h] [rbp-88h]
  __int64 v19; // [rsp+50h] [rbp-58h] BYREF
  int v20; // [rsp+58h] [rbp-50h]
  _BYTE v21[8]; // [rsp+60h] [rbp-48h] BYREF

  v21[0] = 0;
  v9 = -1LL;
  do
    ++v9;
  while ( *(_WORD *)(a8 + 2 * v9) );
  v13 = (__int64 (__fastcall *)(__int64 *, __int64, __int64, _BYTE *))g_pfnResultFromCaughtExceptionInternal;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  if ( !v13
    || (v14 = v13(&v19, a8 + 2 * v9, 2048 - v9, v21),
        v15 = *(_DWORD *)(v14 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v14,
        *(_DWORD *)(a1 + 8) = v15,
        *(int *)a1 >= 0) )
  {
    LODWORD(v19) = -2147024322;
    HIDWORD(v19) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    *(_QWORD *)a1 = v19;
    LOBYTE(v20) = 0;
    *(_DWORD *)(a1 + 8) = v20;
    wil::details::ReportFailure_Base<3,0>(a2, a3, a4, v17, v18, a7, a1, a8);
  }
  wil::details::ReportFailure_Base<1,0>(a2, a3, a4, v15, v18, a7, a1, a8);
  return a1;
}
