/*
 * XREFs of ?PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z
 * Callees:
 *     ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall CommonPeopleTelemetry::PinnedPeopleStorageCapExceeded(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<CommonPeopleTelemetryLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_d2dfcefe90c696f2f984ba2092e12d6b_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x200000000000LL) )
    {
      tlgWriteTransfer_EtwEventWriteTransfer(v2, (unsigned __int8 *)dword_180759619, 0LL, 0LL, 2u, &v3);
    }
  }
}
