/*
 * XREFs of CmFcpManagerArmFeatureUsageRetryTimer
 * Callers:
 *     CmFcpManagerDrainUsageNotifications
 * Callees:
 *     __security_check_cookie
 *     ExSetTimer
 */

BOOLEAN __fastcall CmFcpManagerArmFeatureUsageRetryTimer(__int64 a1)
{
  BOOLEAN result; // al
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_BYTE *)(a1 + 337) )
  {
    *(_QWORD *)&Parameters.Version = 0LL;
    Parameters.NoWakeTolerance = -1LL;
    result = ExSetTimer(*(PEX_TIMER *)(a1 + 488), -600000000LL, 0LL, &Parameters);
    *(_BYTE *)(a1 + 337) = 1;
  }
  return result;
}
