/*
 * XREFs of PopGetIdleTimesCallback
 * Callers:
 *     PoGetIdleTimes
 * Callees:
 *     KeQueryPerformanceCounter
 *     PpmContinueActiveTimeAccumulation
 *     PpmConvertTime
 */

__int64 __fastcall PopGetIdleTimesCallback(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v4; // ebx
  BOOL v5; // r12d
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  __int64 v11; // rbp
  LARGE_INTEGER PerformanceCounter; // rax
  int v13; // r11d
  unsigned __int64 QuadPart; // r13
  unsigned int v15; // r15d
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  int *v19; // r9
  __int64 v20; // r8
  unsigned int i; // ebp
  unsigned int v22; // ecx
  __int64 v23; // rdx
  _DWORD *v24; // rdx
  _QWORD *v25; // r11
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax
  _QWORD *v28; // r11
  unsigned __int64 v29; // rax
  int *v30; // [rsp+20h] [rbp-68h]
  signed __int64 v31; // [rsp+28h] [rbp-60h]
  unsigned __int64 v32; // [rsp+30h] [rbp-58h]
  _QWORD *v33; // [rsp+38h] [rbp-50h]
  _DWORD *v34; // [rsp+40h] [rbp-48h]
  int v35; // [rsp+90h] [rbp+8h]
  __int64 v36; // [rsp+A8h] [rbp+20h]

  CurrentPrcb = KeGetCurrentPrcb();
  v4 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v5 = CurrentPrcb != (struct _KPRCB *)a1;
  v34 = 0LL;
  v33 = 0LL;
  if ( CurrentPrcb != (struct _KPRCB *)a1 )
  {
    _m_prefetchw((const void *)(a1 + 33632));
    v9 = *(_QWORD *)(a1 + 33632);
    do
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 33632), v9, v9);
    }
    while ( v10 != v9 );
    v31 = v9;
    if ( (v9 & 1) == 0 )
    {
      return (unsigned int)-1073741823;
    }
    v32 = *(_QWORD *)(a1 + 33640);
  }
  v11 = *(_QWORD *)(a1 + 33600);
  v30 = *(int **)(a1 + 33608);
  v36 = v11;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v13 = *(_DWORD *)(a1 + 33092);
  QuadPart = PerformanceCounter.QuadPart;
  v35 = v13;
  v15 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 652LL);
  if ( a2 )
  {
    v19 = v30;
    *(_OWORD *)a2 = 0LL;
    *(_OWORD *)(a2 + 16) = 0LL;
    *(_OWORD *)(a2 + 32) = 0LL;
    if ( v30 )
    {
      v20 = v11;
      if ( v11 )
      {
        for ( i = 0; ; ++i )
        {
          v22 = *v19;
          if ( (unsigned int)*v19 >= *(_DWORD *)(v20 + 40) )
          {
            v22 = *(_DWORD *)(v20 + 40);
          }
          if ( i >= v22 )
          {
            v29 = PpmConvertTime(*((_QWORD *)v19 + 3), PopQpcFrequency, 0x989680uLL);
            v11 = v36;
            v13 = v35;
            *(_QWORD *)a2 = v29;
            goto LABEL_8;
          }
          v23 = 344LL * i;
          if ( *(_BYTE *)(v23 + v20 + 1448) )
          {
            break;
          }
          if ( !*(_BYTE *)(v23 + v20 + 1451) )
          {
            goto LABEL_49;
          }
          if ( *(_BYTE *)(v23 + v20 + 1452) != 0 )
          {
            goto LABEL_51;
          }
          if ( !*(_BYTE *)(v23 + v20 + 1452) )
          {
LABEL_33:
            v24 = (_DWORD *)(a2 + 36);
            v25 = (_QWORD *)(a2 + 16);
            goto LABEL_34;
          }
          if ( -(*(_BYTE *)(v23 + v20 + 1452) != 0) == 1 )
          {
            goto LABEL_49;
          }
          v24 = 0LL;
          v25 = 0LL;
LABEL_34:
          if ( i == *(_DWORD *)(v20 + 28) )
          {
            v33 = v25;
            v34 = v24;
          }
          if ( v24 && v25 )
          {
            *v24 += v19[252 * i + 13] + v19[252 * i + 14];
            v26 = *(_QWORD *)&v19[252 * i + 10];
            if ( *(_DWORD *)(v20 + 28) == i )
            {
              v26 += *(_QWORD *)(a1 + 33616);
            }
            v27 = PpmConvertTime(v26, PopQpcFrequency, 0x989680uLL);
            *v28 += v27;
            v20 = v36;
            v19 = v30;
          }
        }
        if ( *(_BYTE *)(v23 + v20 + 1448) != 1 )
        {
          if ( *(_BYTE *)(v23 + v20 + 1448) == 2 )
          {
            goto LABEL_33;
          }
LABEL_49:
          v24 = (_DWORD *)(a2 + 40);
          v25 = (_QWORD *)(a2 + 24);
          goto LABEL_34;
        }
LABEL_51:
        v24 = (_DWORD *)(a2 + 32);
        v25 = (_QWORD *)(a2 + 8);
        goto LABEL_34;
      }
    }
  }
LABEL_8:
  if ( a3 )
  {
    if ( !v5 )
    {
      PpmContinueActiveTimeAccumulation(a1, QuadPart);
    }
    *(_QWORD *)(a3 + 8) = PpmConvertTime(*(_QWORD *)(a1 + 33808), PopQpcFrequency, 0x989680uLL);
  }
  if ( v5 )
  {
    _m_prefetchw((const void *)(a1 + 33632));
    if ( v31 != _InterlockedOr64((volatile signed __int64 *)(a1 + 33632), 0LL) )
    {
      return (unsigned int)-1073741823;
    }
    if ( QuadPart > v32 )
    {
      v17 = PpmConvertTime(QuadPart - v32, PopQpcFrequency, 0x989680uLL);
      if ( v33 && v34 )
      {
        ++*v34;
        *v33 += v17;
      }
      if ( v17 > KeMaximumIncrement )
      {
        v18 = v17 / KeMaximumIncrement;
        v15 = v18 + v15 - 1;
        v13 = v18 + v13 - 1;
      }
    }
  }
  if ( a2 )
  {
    if ( v30 && v11 )
    {
      *(_QWORD *)a2 += *(_QWORD *)(a2 + 8) + *(_QWORD *)(a2 + 16) + *(_QWORD *)(a2 + 24);
    }
    else
    {
      *(_QWORD *)a2 = v15 * (unsigned __int64)KeMaximumIncrement;
    }
  }
  if ( a3 )
  {
    *(_DWORD *)a3 = v15;
    *(_DWORD *)(a3 + 4) = v13;
  }
  return v4;
}
