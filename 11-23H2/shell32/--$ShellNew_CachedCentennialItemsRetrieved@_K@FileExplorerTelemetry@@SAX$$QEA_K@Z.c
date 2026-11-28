/*
 * XREFs of ??$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z @ 0x1805DD094
 * Callers:
 *     ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ @ 0x1805DD304 (--R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

int __fastcall FileExplorerTelemetry::ShellNew_CachedCentennialItemsRetrieved<unsigned __int64>(int *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  int v4; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v2 = wil::details::static_lazy<FileExplorerLogging>::get(
         (__int64)a1,
         _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    v4 = *a1;
    v10 = 0;
    v6 = v4;
    v9 = 4;
    v8 = &v6;
    LODWORD(v2) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v3,
                    (unsigned __int8 *)dword_18075F529,
                    0LL,
                    0LL,
                    3u,
                    (PEVENT_DATA_DESCRIPTOR)v7);
  }
  return (int)v2;
}
