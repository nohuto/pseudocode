/*
 * XREFs of ?FriendlyDateOptionShown@FolderOptionsTelemetry@@SAXXZ @ 0x1802264C4
 * Callers:
 *     wistd::__function::__func__lambda_7cacfc938b73f2df354bb8cde1c74847__bool___cdecl(void)_::operator() @ 0x180411600 (wistd--__function--__func__lambda_7cacfc938b73f2df354bb8cde1c74847__bool___cdecl(void)_--operato.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall FolderOptionsTelemetry::FriendlyDateOptionShown(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  v1 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                   a1,
                   _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x400000000000LL) )
    {
      v7 = 0;
      v5 = &v3;
      v3 = 0x1000000LL;
      v6 = 8;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v2,
        (unsigned __int8 *)dword_180693ED5,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v4);
    }
  }
}
