/*
 * XREFs of ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z
 * Callers:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::details::ReportFailure_CaughtExceptionCommon<2>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        _WORD *a8,
        int a9,
        int a10)
{
  __int64 v11; // rcx
  __int64 (__fastcall *v15)(__int64 *, _WORD *, __int64, _BYTE *); // rax
  __int64 v16; // rax
  __int64 v17; // r9
  int v18; // ecx
  char v19; // r8
  int v20; // eax
  int v22; // [rsp+20h] [rbp-88h]
  __int64 v23; // [rsp+50h] [rbp-58h] BYREF
  int v24; // [rsp+58h] [rbp-50h]
  _BYTE v25[8]; // [rsp+60h] [rbp-48h] BYREF

  v25[0] = 0;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( a8[v11] );
  v15 = (__int64 (__fastcall *)(__int64 *, _WORD *, __int64, _BYTE *))g_pfnResultFromCaughtExceptionInternal;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  if ( v15
    && (v16 = v15(&v23, &a8[v11], 2048 - v11, v25),
        v18 = *(_DWORD *)(v16 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v16,
        *(_DWORD *)(a1 + 8) = v18,
        *(int *)a1 < 0) )
  {
    v19 = 1;
  }
  else
  {
    LODWORD(v23) = -2147024322;
    HIDWORD(v23) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    LOBYTE(v24) = 0;
    v20 = v24;
    *(_QWORD *)a1 = v23;
    *(_DWORD *)(a1 + 8) = v20;
  }
  if ( !a10 && !v19 )
  {
    wil::details::ReportFailure_Base<3,0>(a2, a3, a4, v17, v22, a7, a1, a8);
  }
  wil::details::ReportFailure_Base<2,0>(a2, a3, a4, 0LL, 0LL, a7, a1, a8);
  return a1;
}
