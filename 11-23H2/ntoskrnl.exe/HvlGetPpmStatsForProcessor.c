/*
 * XREFs of HvlGetPpmStatsForProcessor
 * Callers:
 *     PpmUpdatePerformanceFeedback
 * Callees:
 *     HvlGetReferenceTime
 */

__int64 __fastcall HvlGetPpmStatsForProcessor(struct _KPRCB *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rcx
  unsigned __int64 *StatisticsPage; // r9
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdi
  unsigned __int64 *v11; // rbx
  __int64 ReferenceTime; // rax
  __int64 v14; // rcx

  if ( a1 == KeGetCurrentPrcb() )
  {
    v6 = HIDWORD(xmmword_140D17B78);
    StatisticsPage = a1->StatisticsPage;
    do
    {
      v8 = StatisticsPage[v6];
      v9 = (unsigned int)xmmword_140D17B88;
      *a3 = a1->StatisticsPage[(unsigned int)xmmword_140D17B88];
    }
    while ( v8 != StatisticsPage[v6] );
    v10 = DWORD1(xmmword_140D17B88);
    v11 = a1->StatisticsPage;
    do
    {
      *a2 = v11[v10];
      ReferenceTime = HvlGetReferenceTime(v6, v9);
      v6 = v11[v10];
      v9 = ReferenceTime;
    }
    while ( *a2 != v6 );
  }
  else
  {
    v9 = HvlGetReferenceTime((__int64)a1, (__int64)a2);
    v14 = (unsigned int)xmmword_140D17B88;
    *a2 = v9 - a1->StatisticsPage[DWORD1(xmmword_140D17B78)];
    *a3 = a1->StatisticsPage[v14];
  }
  return v9;
}
