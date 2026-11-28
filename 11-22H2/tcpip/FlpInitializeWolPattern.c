/*
 * XREFs of FlpInitializeWolPattern @ 0x1C01BBE90
 * Callers:
 *     FlpAddL2UnicastWolPattern @ 0x1C01BAA20 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01BACBC (FlpAddLocalPortWolPattern.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C01BB328 (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C01BB554 (FlpCreateTcpWolPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01BD4A0 (FlpSetDirectWolPattern.c)
 *     FlpSetWolPattern @ 0x1C01BD930 (FlpSetWolPattern.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C01C1D2C (FlpGenerateWolPatternForAddress.c)
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 */

void __fastcall FlpInitializeWolPattern(ULONG *a1, ULONG a2, _RTL_BITMAP *a3, _QWORD *a4)
{
  unsigned __int64 v8; // rsi

  v8 = (((unsigned __int64)a2 + 31) >> 3) & 0xFFFFFFFC;
  memset(a1, 0, (unsigned int)v8 + a2 + 196);
  *a1 = 12845696;
  a1[3] = 1;
  a1[2] = 0x10000000;
  a1[43] = a2;
  a1[40] = a3 != 0LL ? 0xC4 : 0;
  a1[41] = a3 != 0LL ? v8 : 0;
  a1[37] = 0;
  a1[42] = a4 != 0LL ? v8 + 196 : 0;
  if ( a3 )
    RtlInitializeBitMap(a3, a1 + 49, 8 * v8);
  if ( a4 )
    *a4 = (char *)a1 + (unsigned int)v8 + 196;
}
