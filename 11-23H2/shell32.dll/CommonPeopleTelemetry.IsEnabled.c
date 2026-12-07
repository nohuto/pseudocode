/*
 * XREFs of ?IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z
 * Callees:
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 */

char __fastcall CommonPeopleTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax

  v1 = wil::details::static_lazy<CommonPeopleTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v1, 0);
}
