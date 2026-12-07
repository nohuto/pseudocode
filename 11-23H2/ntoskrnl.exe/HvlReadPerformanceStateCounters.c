/*
 * XREFs of HvlReadPerformanceStateCounters
 * Callers:
 *     <none>
 * Callees:
 *     HvlpGetLpcbByLpIndex
 */

void __fastcall HvlReadPerformanceStateCounters(unsigned int a1, unsigned int a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // rbx
  _QWORD *v5; // r10
  _QWORD *v6; // r11
  int *LpcbByLpIndex; // rax
  __int64 v8; // r8
  __int64 v9; // rcx

  v4 = a2;
  v5 = a4;
  v6 = a3;
  if ( a2 < 2 && (LpcbByLpIndex = HvlpGetLpcbByLpIndex(a1)) != 0LL )
  {
    _mm_lfence();
    v8 = *((_QWORD *)LpcbByLpIndex + 4);
    v9 = *((unsigned int *)&xmmword_140D17B78 + 2 * v4 + 7);
    *v6 = *(_QWORD *)(v8 + 8LL * *((unsigned int *)&xmmword_140D17B78 + 2 * v4 + 6));
    *v5 = *(_QWORD *)(v8 + 8 * v9);
  }
  else
  {
    *v6 = 0LL;
    *v5 = 0LL;
  }
}
