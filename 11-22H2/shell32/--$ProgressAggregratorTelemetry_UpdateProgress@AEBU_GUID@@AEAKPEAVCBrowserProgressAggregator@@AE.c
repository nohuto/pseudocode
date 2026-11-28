/*
 * XREFs of ??$ProgressAggregratorTelemetry_UpdateProgress@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAKAEAK@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@11@Z @ 0x1804CD2F4
 * Callers:
 *     ?UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z @ 0x1804CDAB4 (-UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180076850 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180083028 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

int __fastcall ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_UpdateProgress<_GUID const &,unsigned long &,CBrowserProgressAggregator *,unsigned long &,unsigned long &>(
        __int128 *a1,
        int *a2,
        __int64 *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 *v9; // rax
  _DWORD *v10; // r10
  __int128 v11; // xmm0
  __int64 v12; // rcx
  int v14; // [rsp+38h] [rbp-61h] BYREF
  __int64 v15; // [rsp+40h] [rbp-59h] BYREF
  __int64 v16; // [rsp+48h] [rbp-51h] BYREF
  __int64 v17; // [rsp+50h] [rbp-49h] BYREF
  __int128 v18; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v19[32]; // [rsp+68h] [rbp-31h] BYREF
  __int128 *v20; // [rsp+88h] [rbp-11h]
  __int64 v21; // [rsp+90h] [rbp-9h]
  int *v22; // [rsp+98h] [rbp-1h]
  __int64 v23; // [rsp+A0h] [rbp+7h]
  __int64 *v24; // [rsp+A8h] [rbp+Fh]
  __int64 v25; // [rsp+B0h] [rbp+17h]
  __int64 *v26; // [rsp+B8h] [rbp+1Fh]
  __int64 v27; // [rsp+C0h] [rbp+27h]
  __int64 *v28; // [rsp+C8h] [rbp+2Fh]
  __int64 v29; // [rsp+D0h] [rbp+37h]

  v9 = wil::details::static_lazy<FileExplorerLogging>::get(
         (__int64)a1,
         _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v10 = (_DWORD *)v9[1];
  if ( *v10 > 5u )
  {
    v11 = *a1;
    v29 = 8LL;
    v27 = 8LL;
    v12 = *a5;
    v16 = *a4;
    v17 = *a3;
    v14 = *a2;
    v28 = &v15;
    v26 = &v16;
    v24 = &v17;
    v22 = &v14;
    v20 = &v18;
    v15 = v12;
    v18 = v11;
    v25 = 8LL;
    v23 = 4LL;
    v21 = 16LL;
    LODWORD(v9) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v10,
                    (unsigned __int8 *)dword_180759CFD,
                    0LL,
                    0LL,
                    7u,
                    (PEVENT_DATA_DESCRIPTOR)v19);
  }
  return (int)v9;
}
