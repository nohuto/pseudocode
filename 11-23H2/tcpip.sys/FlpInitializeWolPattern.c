/*
 * XREFs of FlpInitializeWolPattern
 * Callers:
 *     FlpAddL2UnicastWolPattern
 *     FlpAddLocalPortWolPattern
 *     FlpCreateTcpSynWolPattern
 *     FlpCreateTcpWolPattern
 *     FlpGenerateWolPatternForAddress
 *     FlpSetDirectWolPattern
 *     FlpSetWolPattern
 * Callees:
 *     memset
 */

void __fastcall FlpInitializeWolPattern(ULONG *a1, ULONG a2, RTL_BITMAP *a3, _QWORD *a4)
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
  {
    RtlInitializeBitMap(a3, a1 + 49, 8 * v8);
  }
  if ( a4 )
  {
    *a4 = (char *)a1 + (unsigned int)v8 + 196;
  }
}
