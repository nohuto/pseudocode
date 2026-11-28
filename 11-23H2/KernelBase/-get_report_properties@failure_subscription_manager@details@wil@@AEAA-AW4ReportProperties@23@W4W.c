/*
 * XREFs of ?get_report_properties@failure_subscription_manager@details@wil@@AEAA?AW4ReportProperties@23@W4WilFailureProperties@@AEA_N1@Z @ 0x180132F20
 * Callers:
 *     ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x180016694 (-notify@failure_subscription_manager@details@wil@@QEAA-AUWilFailureReportInformation@@KAEBUWilFa.c)
 * Callees:
 *     <none>
 */

char __fastcall wil::details::failure_subscription_manager::get_report_properties(
        __int64 a1,
        char a2,
        _BYTE *a3,
        _BYTE *a4)
{
  char result; // al

  result = (a2 & 1) != 0;
  if ( (a2 & 2) != 0 )
    result |= 2u;
  if ( *a3 )
  {
    result |= 4u;
    *a3 = 0;
  }
  if ( *a4 )
  {
    if ( (result & 2) != 0 )
    {
      result |= 8u;
      *a4 = 0;
    }
  }
  return result;
}
