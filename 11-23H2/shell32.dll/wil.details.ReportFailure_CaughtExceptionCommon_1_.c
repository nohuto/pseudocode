/*
 * XREFs of ??$ReportFailure_CaughtExceptionCommon@$00@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z
 * Callers:
 *     ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::details::ReportFailure_CaughtExceptionCommon<1>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        _WORD *a8)
{
  __int64 v9; // rcx
  __int64 (__fastcall *v13)(__int64 *, _WORD *, __int64, _BYTE *); // rax
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v17; // r9
  int v18; // [rsp+20h] [rbp-88h]
  __int64 v19; // [rsp+50h] [rbp-58h] BYREF
  int v20; // [rsp+58h] [rbp-50h]
  _BYTE v21[8]; // [rsp+60h] [rbp-48h] BYREF

  v21[0] = 0;
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a8[v9] );
  v13 = (__int64 (__fastcall *)(__int64 *, _WORD *, __int64, _BYTE *))g_pfnResultFromCaughtExceptionInternal;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  if ( !v13
    || (v14 = v13(&v19, &a8[v9], 2048 - v9, v21),
        v15 = *(unsigned int *)(v14 + 8),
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
  wil::details::ReportFailure_Base<1,0>(a2, a3, a4, v15, v18, a7, (int *)a1, a8);
  return a1;
}
