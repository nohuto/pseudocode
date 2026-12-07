/*
 * XREFs of RtlGetMultiTimePrecise
 * Callers:
 *     EtwpFixBootSystemTime
 *     EtwpGetTimeStampAndQpcDelta
 *     EtwpInitializeBootTimeStamps
 *     EtwpInitializeTimeStamp
 *     RtlConvertHostPerfCounterToPerfCounter
 * Callees:
 *     HvlGetSharedPageVa
 *     KeQueryPerformanceCounter
 *     RtlBeginReadTickLock
 */

__int64 __fastcall RtlGetMultiTimePrecise(LARGE_INTEGER *a1, int a2, int *a3)
{
  __int64 v3; // rbx
  char v4; // si
  __int64 v5; // rbp
  unsigned __int8 QpcSystemTimeIncrementShift; // r13
  int v7; // r14d
  _QWORD *SharedPageVa; // r15
  LARGE_INTEGER PerformanceCounter; // rdx
  int v10; // edi
  LONGLONG v11; // rdx
  __int64 QpcShift; // [rsp+20h] [rbp-78h]
  volatile unsigned __int64 QpcBias; // [rsp+28h] [rbp-70h]
  unsigned __int64 BaselineSystemTimeQpc; // [rsp+30h] [rbp-68h]
  unsigned __int64 QpcSystemTimeIncrement; // [rsp+38h] [rbp-60h]
  __int64 v17; // [rsp+40h] [rbp-58h]
  ULONGLONG TickLock; // [rsp+48h] [rbp-50h]

  v3 = 0LL;
  v4 = a2;
  BaselineSystemTimeQpc = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  QpcSystemTimeIncrementShift = 0;
  QpcBias = 0LL;
  QpcShift = 0LL;
  QpcSystemTimeIncrement = 0LL;
  if ( a2 )
  {
    v7 = a2 & 4;
    SharedPageVa = HvlGetSharedPageVa();
    while ( 1 )
    {
      TickLock = RtlBeginReadTickLock(&SharedUserData.TimeUpdateLock);
      if ( v7 )
      {
        BaselineSystemTimeQpc = SharedUserData.BaselineSystemTimeQpc;
        QpcSystemTimeIncrement = SharedUserData.QpcSystemTimeIncrement;
        QpcSystemTimeIncrementShift = SharedUserData.QpcSystemTimeIncrementShift;
        v17 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v4 & 2) != 0 && SharedPageVa )
      {
        QpcShift = SharedUserData.QpcShift;
        do
        {
          v5 = SharedPageVa[3];
          QpcBias = SharedUserData.QpcBias;
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
        while ( v5 != SharedPageVa[3] );
        v7 = v4 & 4;
      }
      else
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
      }
      if ( SharedUserData.TimeUpdateLock == TickLock )
      {
        break;
      }
      _mm_pause();
    }
    v10 = 0;
    if ( (v4 & 1) != 0 )
    {
      *a1 = PerformanceCounter;
      v10 = 1;
    }
    if ( (v4 & 2) != 0 && !QpcShift && v5 )
    {
      a1[1].QuadPart = v5 + PerformanceCounter.QuadPart - QpcBias;
      v10 |= 2u;
    }
    if ( (v4 & 4) != 0 )
    {
      if ( PerformanceCounter.QuadPart > BaselineSystemTimeQpc )
      {
        v11 = PerformanceCounter.QuadPart - BaselineSystemTimeQpc - 1;
        if ( QpcSystemTimeIncrementShift )
        {
          v11 <<= QpcSystemTimeIncrementShift;
        }
        v3 = ((unsigned __int64)v11 * (unsigned __int128)QpcSystemTimeIncrement) >> 64;
      }
      a1[2].QuadPart = v3 + v17;
      v10 |= 4u;
    }
    *a3 = v10;
  }
  else
  {
    *a3 = 0;
  }
  return 0LL;
}
