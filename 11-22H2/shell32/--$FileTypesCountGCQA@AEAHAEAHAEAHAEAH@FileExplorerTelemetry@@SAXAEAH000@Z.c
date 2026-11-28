/*
 * XREFs of ??$FileTypesCountGCQA@AEAHAEAHAEAHAEAH@FileExplorerTelemetry@@SAXAEAH000@Z @ 0x1805792CC
 * Callers:
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z @ 0x18057B3B8 (-FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@_.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180076850 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180083028 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

char __fastcall FileExplorerTelemetry::FileTypesCountGCQA<int &,int &,int &,int &>(int *a1, int *a2, int *a3, int *a4)
{
  __int64 *v8; // rax
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  int v12; // [rsp+38h] [rbp-49h] BYREF
  int v13; // [rsp+3Ch] [rbp-45h] BYREF
  int v14; // [rsp+40h] [rbp-41h] BYREF
  int v15; // [rsp+44h] [rbp-3Dh] BYREF
  __int64 v16; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v17[32]; // [rsp+58h] [rbp-29h] BYREF
  int *v18; // [rsp+78h] [rbp-9h]
  __int64 v19; // [rsp+80h] [rbp-1h]
  int *v20; // [rsp+88h] [rbp+7h]
  __int64 v21; // [rsp+90h] [rbp+Fh]
  int *v22; // [rsp+98h] [rbp+17h]
  __int64 v23; // [rsp+A0h] [rbp+1Fh]
  int *v24; // [rsp+A8h] [rbp+27h]
  __int64 v25; // [rsp+B0h] [rbp+2Fh]
  __int64 *v26; // [rsp+B8h] [rbp+37h]
  __int64 v27; // [rsp+C0h] [rbp+3Fh]

  v8 = wil::details::static_lazy<FileExplorerLogging>::get(
         (__int64)a1,
         _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v9 = (_DWORD *)v8[1];
  if ( *v9 > 5u )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)v9, 0x400000000000LL);
    if ( (_BYTE)v8 )
    {
      v12 = *a4;
      v13 = *a3;
      v14 = *a2;
      v15 = *a1;
      v26 = &v16;
      v24 = &v12;
      v22 = &v13;
      v20 = &v14;
      v18 = &v15;
      v16 = 0x1000000LL;
      v27 = 8LL;
      v25 = 4LL;
      v23 = 4LL;
      v21 = 4LL;
      v19 = 4LL;
      LOBYTE(v8) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v10,
                     (unsigned __int8 *)dword_18075C953,
                     0LL,
                     0LL,
                     7u,
                     (PEVENT_DATA_DESCRIPTOR)v17);
    }
  }
  return (char)v8;
}
