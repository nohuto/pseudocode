/*
 * XREFs of RtlGetMultiTimePrecise
 * Callers:
 *     RtlConvertHostPerfCounterToPerfCounter
 * Callees:
 *     RtlQueryPerformanceCounter
 */

__int64 __fastcall RtlGetMultiTimePrecise(LARGE_INTEGER *a1, int a2, int *a3)
{
  __int64 v3; // rdi
  __int64 v4; // r14
  unsigned __int8 QpcSystemTimeIncrementShift; // r13
  int v6; // esi
  LARGE_INTEGER v7; // rdx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-88h]
  __int64 v11; // [rsp+28h] [rbp-80h]
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp-78h] BYREF
  __int64 QpcShift; // [rsp+38h] [rbp-70h]
  volatile unsigned __int64 QpcBias; // [rsp+40h] [rbp-68h]
  unsigned __int64 BaselineSystemTimeQpc; // [rsp+48h] [rbp-60h]
  unsigned __int64 QpcSystemTimeIncrement; // [rsp+50h] [rbp-58h]
  __int64 v17; // [rsp+58h] [rbp-50h]
  char v19; // [rsp+B8h] [rbp+10h]
  int v21; // [rsp+C8h] [rbp+20h]

  v19 = a2;
  v3 = 0LL;
  BaselineSystemTimeQpc = 0LL;
  v4 = 0LL;
  v17 = 0LL;
  QpcSystemTimeIncrementShift = 0;
  QpcBias = 0LL;
  QpcShift = 0LL;
  QpcSystemTimeIncrement = 0LL;
  if ( a2 )
  {
    v11 = RtlpHypervisorSharedUserVa;
    v10 = a2 & 4;
    v21 = a2 & 2;
    while ( (SharedUserData.TimeUpdateLock & 1) != 0 )
    {
      _mm_pause();
    }
    if ( (a2 & 4) != 0 )
    {
      QpcSystemTimeIncrementShift = SharedUserData.QpcSystemTimeIncrementShift;
      BaselineSystemTimeQpc = SharedUserData.BaselineSystemTimeQpc;
      QpcSystemTimeIncrement = SharedUserData.QpcSystemTimeIncrement;
      v17 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( (a2 & 2) != 0 && RtlpHypervisorSharedUserVa )
    {
      QpcShift = SharedUserData.QpcShift;
      do
      {
        v4 = *(_QWORD *)(v11 + 24);
        QpcBias = SharedUserData.QpcBias;
        RtlQueryPerformanceCounter(&PerformanceCounter);
      }
      while ( v4 != *(_QWORD *)(v11 + 24) );
    }
    else
    {
      RtlQueryPerformanceCounter(&PerformanceCounter);
    }
    v6 = 0;
    v7 = PerformanceCounter;
    if ( (v19 & 1) != 0 )
    {
      *a1 = PerformanceCounter;
      v6 = 1;
    }
    if ( v21 && !QpcShift && v4 )
    {
      a1[1].QuadPart = v4 + v7.QuadPart - QpcBias;
      v6 |= 2u;
    }
    if ( v10 )
    {
      if ( v7.QuadPart > BaselineSystemTimeQpc )
      {
        v9 = v7.QuadPart - BaselineSystemTimeQpc - 1;
        if ( QpcSystemTimeIncrementShift )
        {
          v9 <<= QpcSystemTimeIncrementShift;
        }
        v3 = ((unsigned __int64)v9 * (unsigned __int128)QpcSystemTimeIncrement) >> 64;
      }
      a1[2].QuadPart = v3 + v17;
      v6 |= 4u;
    }
    *a3 = v6;
  }
  else
  {
    *a3 = 0;
  }
  return 0LL;
}
