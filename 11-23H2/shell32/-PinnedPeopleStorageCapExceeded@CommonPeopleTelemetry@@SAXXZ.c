/*
 * XREFs of ?PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ @ 0x1804196D8
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x1804188E0 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLogging@@P6AXXZ@Z @ 0x18041A934 (-get@-$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLog.c)
 */

void __fastcall CommonPeopleTelemetry::PinnedPeopleStorageCapExceeded(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_DWORD **)(wil::details::static_lazy<CommonPeopleTelemetryLogging>::get(
                      a1,
                      _lambda_d2dfcefe90c696f2f984ba2092e12d6b_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x200000000000LL) )
      tlgWriteTransfer_EtwEventWriteTransfer(
        v2,
        (unsigned __int8 *)dword_180759619,
        0LL,
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
