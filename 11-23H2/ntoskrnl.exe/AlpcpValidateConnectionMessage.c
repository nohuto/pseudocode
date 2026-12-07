/*
 * XREFs of AlpcpValidateConnectionMessage
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpFormatConnectionRequest
 * Callees:
 *     AlpcpValidateMessage
 */

__int64 __fastcall AlpcpValidateConnectionMessage(__int64 a1, unsigned __int16 *a2, char a3)
{
  if ( !a3 )
  {
    return AlpcpValidateMessage(a2, 0);
  }
  if ( *a2 > (unsigned __int64)(*(_QWORD *)(a1 + 272) - 40LL) )
  {
    *a2 = *(_WORD *)(a1 + 272) - 40;
  }
  return 0LL;
}
