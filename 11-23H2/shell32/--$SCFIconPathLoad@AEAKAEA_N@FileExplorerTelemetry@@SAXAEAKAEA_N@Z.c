/*
 * XREFs of ??$SCFIconPathLoad@AEAKAEA_N@FileExplorerTelemetry@@SAXAEAKAEA_N@Z @ 0x18044EC5C
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18044EFC0 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

char __fastcall FileExplorerTelemetry::SCFIconPathLoad<unsigned long &,bool &>(int *a1, char *a2)
{
  __int64 *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  char v7; // al
  char v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  char *v15; // [rsp+70h] [rbp-28h]
  int v16; // [rsp+78h] [rbp-20h]
  int v17; // [rsp+7Ch] [rbp-1Ch]

  v4 = wil::details::static_lazy<FileExplorerLogging>::get(
         (__int64)a1,
         _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v17 = 0;
      v14 = 0;
      v9 = v7;
      v10 = *a1;
      v15 = &v9;
      v12 = &v10;
      v13 = 4;
      v16 = 1;
      LOBYTE(v4) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v6,
                     (unsigned __int8 *)dword_1807599F7,
                     0LL,
                     0LL,
                     4u,
                     (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return (char)v4;
}
