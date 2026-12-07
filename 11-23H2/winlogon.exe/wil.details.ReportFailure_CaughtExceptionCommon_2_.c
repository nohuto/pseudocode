/*
 * XREFs of ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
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
        char a10)
{
  __int64 v11; // rcx
  __int64 (__fastcall *v15)(__int64 *, _WORD *, __int64, char *); // rax
  __int64 v16; // rax
  int v17; // ecx
  int v18; // eax
  __int64 v20; // [rsp+50h] [rbp-28h] BYREF
  int v21; // [rsp+58h] [rbp-20h]

  a10 = 0;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( a8[v11] );
  v15 = (__int64 (__fastcall *)(__int64 *, _WORD *, __int64, char *))g_pfnResultFromCaughtExceptionInternal;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  if ( !v15
    || (v16 = v15(&v20, &a8[v11], 2048 - v11, &a10),
        v17 = *(_DWORD *)(v16 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v16,
        *(_DWORD *)(a1 + 8) = v17,
        *(int *)a1 >= 0) )
  {
    LODWORD(v20) = -2147024322;
    HIDWORD(v20) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    LOBYTE(v21) = 0;
    v18 = v21;
    *(_QWORD *)a1 = v20;
    *(_DWORD *)(a1 + 8) = v18;
  }
  wil::details::ReportFailure_Base<2,0>(a2, a3, a4, 0LL, 0LL, a7, a1, a8);
  return a1;
}
