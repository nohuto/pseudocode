/*
 * XREFs of FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01B32E0
 * Callers:
 *     FlpAddL2UnicastWolPattern @ 0x1C01B00E0 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01B037C (FlpAddLocalPortWolPattern.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B25E0 (FlpSetDirectTcpPattern.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpUpdateWakeSlotStatisticWatermarks(_DWORD *a1)
{
  __int64 result; // rax
  int v2; // edx

  result = (unsigned int)a1[229];
  v2 = a1[228];
  if ( (unsigned int)(v2 + result) > a1[230] )
  {
    a1[231] = v2;
    a1[232] = result;
    a1[230] = v2 + result;
  }
  return result;
}
