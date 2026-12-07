/*
 * XREFs of TcpTimerUpdateOnDemandQuotas
 * Callers:
 *     TcpGetIsn
 *     TcpResetSend
 * Callees:
 *     TcpUpdateIsnGenerator
 */

ULONG __fastcall TcpTimerUpdateOnDemandQuotas(_DWORD *a1, __int32 a2)
{
  ULONG result; // eax
  bool v3; // sf

  result = a2 - a1[87];
  if ( result >= 0xA )
  {
    v3 = (int)a1[96] < 0;
    a1[87] = a2;
    if ( v3 )
    {
      ++a1[97];
    }
    a1[96] = 50;
    return TcpUpdateIsnGenerator(a2);
  }
  return result;
}
