/*
 * XREFs of ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z
 * Callers:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 *     ??$ReportFailure_CaughtExceptionMsg@$01@details@wil@@YAJPEAXIPEBD1101PEAD@Z
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::details::ReportFailure_CaughtExceptionCommon<2>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        _WORD *a8,
        int a9,
        int a10)
{
  _WORD *v10; // rdi
  __int64 v12; // rcx
  __int64 (__fastcall *v16)(__int64 *, _WORD *, __int64, char *); // rax
  __int64 v17; // rax
  __int64 v18; // r9
  int v19; // ecx
  char v20; // r8
  int v21; // eax
  int v23; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+50h] [rbp-28h] BYREF
  int v25; // [rsp+58h] [rbp-20h]
  char v26; // [rsp+80h] [rbp+8h] BYREF

  v10 = a8;
  v26 = 0;
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( a8[v12] );
  v16 = (__int64 (__fastcall *)(__int64 *, _WORD *, __int64, char *))g_pfnResultFromCaughtExceptionInternal;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  if ( v16
    && (v17 = v16(&v24, &v10[v12], 2048 - v12, &v26),
        v19 = *(_DWORD *)(v17 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v17,
        *(_DWORD *)(a1 + 8) = v19,
        *(int *)a1 < 0) )
  {
    v20 = 1;
  }
  else
  {
    LODWORD(v24) = -2147024322;
    HIDWORD(v24) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    LOBYTE(v25) = 0;
    v21 = v25;
    *(_QWORD *)a1 = v24;
    *(_DWORD *)(a1 + 8) = v21;
  }
  if ( !a10 && !v20 )
  {
    wil::details::ReportFailure_Base<3,0>(a2, a3, a4, v18, v23, a7, a1, v10);
  }
  wil::details::ReportFailure_Base<2,0>(a2, a3, a4, 0LL, 0LL, a7, a1, (__int64)v10);
  return a1;
}
