/*
 * XREFs of MQGetQueueProperties @ 0x180197170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall MQGetQueueProperties(LPCWSTR lpwcsFormatName, MQQUEUEPROPS *pQueueProps)
{
  if ( pQueueProps )
  {
    *(_OWORD *)&pQueueProps->cProp = 0LL;
    *(_OWORD *)&pQueueProps->aPropVar = 0LL;
  }
  return -2147024769;
}
