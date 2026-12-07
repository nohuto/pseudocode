/*
 * XREFs of HvlGetStatsUpdateCounter
 * Callers:
 *     PpmHvSnapPerformanceAccumulation
 * Callees:
 *     HvlpGetLpcbByLpIndex
 */

char __fastcall HvlGetStatsUpdateCounter(unsigned int a1)
{
  int *LpcbByLpIndex; // rax
  _BYTE *v2; // r10
  _QWORD *v3; // r11
  __int64 v4; // r8
  __int64 v5; // rcx

  LpcbByLpIndex = HvlpGetLpcbByLpIndex(a1);
  if ( LpcbByLpIndex )
  {
    v4 = *((_QWORD *)LpcbByLpIndex + 4);
    LpcbByLpIndex = *(int **)(v4 + 8LL * (unsigned int)dword_140D17BA0);
    v5 = (unsigned int)dword_140D17BA4;
    *v2 = *(_QWORD *)(v4 + 8LL * DWORD2(xmmword_140D17B78)) & 1;
    LOBYTE(LpcbByLpIndex) = (unsigned __int8)LpcbByLpIndex & 1;
    *v3 = *(_QWORD *)(v4 + 8 * v5);
  }
  return (char)LpcbByLpIndex;
}
