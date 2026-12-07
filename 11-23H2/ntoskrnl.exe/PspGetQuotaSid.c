/*
 * XREFs of PspGetQuotaSid
 * Callers:
 *     PspAssignProcessQuotaBlock
 *     PspLookupProcessQuotaBlock
 *     PspRemoveQuotaBlock
 * Callees:
 *     Feature_2257481017__private_IsEnabledDeviceUsage
 */

__int64 __fastcall PspGetQuotaSid(__int64 a1)
{
  if ( !(unsigned int)Feature_2257481017__private_IsEnabledDeviceUsage() || (*(_DWORD *)(a1 + 536) & 1) != 0 )
  {
    return a1 + 576;
  }
  else
  {
    return 0LL;
  }
}
