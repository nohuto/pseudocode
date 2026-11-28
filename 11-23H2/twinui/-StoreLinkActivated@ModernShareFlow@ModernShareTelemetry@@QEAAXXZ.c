/*
 * XREFs of ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x180393E4C
 * Callers:
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x180394328 (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VModernShareLogging@@@details@wil@@QEAAPEAVModernShareLogging@@P6AXXZ@Z @ 0x180396E0C (-get@-$static_lazy@VModernShareLogging@@@details@wil@@QEAAPEAVModernShareLogging@@P6AXXZ@Z.c)
 */

void __fastcall ModernShareTelemetry::ModernShareFlow::StoreLinkActivated(ModernShareTelemetry::ModernShareFlow *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(_DWORD **)(wil::details::static_lazy<ModernShareLogging>::get(
                      this,
                      _lambda_69de1e5f4af9339dc6517a8fecd7d8da_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v2 > 5u )
  {
    if ( tlgKeywordOn((__int64)v2, 0x200000000000LL) )
      tlgWriteTransfer_EventWriteTransfer(
        v3,
        (unsigned __int8 *)dword_1804BEA33,
        (const GUID *)(*((_QWORD *)this + 6) + 8LL),
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v4);
  }
}
