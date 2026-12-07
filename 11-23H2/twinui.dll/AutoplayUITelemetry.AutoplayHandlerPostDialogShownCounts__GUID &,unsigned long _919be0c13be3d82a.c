/*
 * XREFs of ??$AutoplayHandlerPostDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AEAK1@Z
 * Callers:
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

char __fastcall AutoplayUITelemetry::AutoplayHandlerPostDialogShownCounts<_GUID &,unsigned long &,unsigned long &>(
        __int128 *a1,
        int *a2,
        int *a3)
{
  _QWORD *v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int128 v11; // xmm0
  int v13; // [rsp+40h] [rbp-38h] BYREF
  int v14; // [rsp+44h] [rbp-34h] BYREF
  __int128 *v15; // [rsp+48h] [rbp-30h] BYREF
  __int128 v16; // [rsp+50h] [rbp-28h] BYREF

  v6 = wil::details::static_lazy<AutoplayUILogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v7, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v11 = *a1;
      v13 = *a3;
      v14 = *a2;
      v15 = &v16;
      v16 = v11;
      LOBYTE(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     v8,
                     byte_1804ACB8B,
                     v9,
                     v10,
                     (__int64 *)&v15,
                     (__int64)&v14,
                     (__int64)&v13);
    }
  }
  return (char)v6;
}
