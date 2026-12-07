/*
 * XREFs of TpAlpcRegisterCompletionList
 * Callers:
 *     <none>
 * Callees:
 *     TppAlpcpValidateAlpc
 *     TppFastAlpcAdjustConcurrencyCount
 *     TppRaiseInvalidParameter
 */

void TpAlpcRegisterCompletionList(PTP_ALPC Alpc)
{
  _BYTE *v2; // rbx

  v2 = (char *)Alpc + 288;
  if ( !(unsigned int)TppAlpcpValidateAlpc((__int64)Alpc, 0, 1) || (*v2 & 1) == 0 )
  {
    TppRaiseInvalidParameter();
  }
  _InterlockedExchange((volatile __int32 *)Alpc + 71, 0);
  *(_DWORD *)v2 |= 2u;
  TppFastAlpcAdjustConcurrencyCount((__int64)Alpc);
}
