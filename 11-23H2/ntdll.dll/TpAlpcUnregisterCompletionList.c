/*
 * XREFs of TpAlpcUnregisterCompletionList
 * Callers:
 *     <none>
 * Callees:
 *     TppAlpcpValidateAlpc
 *     TppRaiseInvalidParameter
 */

void TpAlpcUnregisterCompletionList(PTP_ALPC Alpc)
{
  _BYTE *v1; // rbx

  v1 = (char *)Alpc + 288;
  if ( !(unsigned int)TppAlpcpValidateAlpc((__int64)Alpc, 0, 1) || (*v1 & 1) == 0 )
  {
    TppRaiseInvalidParameter();
  }
  *(_DWORD *)v1 &= ~2u;
}
