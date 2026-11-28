/*
 * XREFs of FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01BEBD4
 * Callers:
 *     FlpAddL2UnicastWolPattern @ 0x1C01BB8D0 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01BBB6C (FlpAddLocalPortWolPattern.c)
 *     FlpSetDirectTcpPattern @ 0x1C01BDE0C (FlpSetDirectTcpPattern.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpUpdateWakeSlotStatisticWatermarks(_DWORD *a1)
{
  __int64 result; // rax
  int v2; // edx

  result = (unsigned int)a1[231];
  v2 = a1[230];
  if ( (unsigned int)(v2 + result) > a1[232] )
  {
    a1[233] = v2;
    a1[234] = result;
    a1[232] = v2 + result;
  }
  return result;
}
